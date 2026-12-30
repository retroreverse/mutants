"""Guard the token and layout boundaries of the presentation pass."""
import unittest
import humanize

class HumanizationTests(unittest.TestCase):
    def test_literals_are_immutable(self):
        source = '"g_41d8a8 sub_00401140" \'g\''
        self.assertEqual(humanize.rename(source),source)

    def test_comment_apostrophes_do_not_hide_code(self):
        self.assertIn('current_player_view',humanize.rename("/* player's record */ g_41d8a8;"))
        self.assertNotIn('g_41d8a8',humanize.rename("/* player's g_41d8a8 */ g_41d8a8;"))

    def test_generated_aliases_are_renamed(self):
        self.assertEqual(humanize.identifier('T17_g_41d8a8'),'T17_current_player_view')
        self.assertEqual(humanize.identifier('g_41d8a8__8_5'),'current_player_view__8_5')
        self.assertEqual(humanize.identifier('notg_41d8a8'),'notg_41d8a8')

    def test_function_alias_keeps_distinct_identity(self):
        self.assertEqual(humanize.rename('sub_00401140 article_for_word'), 'article_for_word article_for_word_call')

    def test_packed_offsets_and_comma_fields(self):
        source = '#pragma pack(1)\nstruct sample { char key; short x,y; long amount; };'
        result=humanize.annotate_structs(source)
        for offset,name in [(0,'key'),(1,'x'),(3,'y'),(5,'amount')]:
            self.assertRegex(result,r'/\* \+0x%02X \*/ [^;]*\b%s;' % (offset,name))

    def test_generated_sources(self):
        import audit_sources
        self.assertEqual(audit_sources.audit()['function_comments'],240)

if __name__=='__main__': unittest.main()
