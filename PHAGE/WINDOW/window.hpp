#pragma once
#ifdef ERROR
#undef ERROR
#endif

class WINDOW
{
public:
    static bool CreateWindow();
    static bool ShouldClose();
    static void PollEvents();
    static void DestroyWindow();

    enum class MessageWindowButtons {
        OK = 0x00000000L,
        OK_CANCEL = 0x00000001L,
        YES_NO = 0x00000004L,
        YES_NO_CANCEL = 0x00000003L,
        ABORT_RETRY_IGNORE = 0x00000002L,
        RETRY_CANCEL = 0x00000005L,
        CANCEL_TRYAGAIN_CONTINUE = 0x00000006L
    };

    enum class MessageWindowIcons {
        ERROR = 0x00000010L,
        WARNING = 0x00000030L,
        QUESTION = 0x00000020L,
        INFO = 0x00000040L
    };

    enum class MessageWindowSelectedButton
    {
        BUTTON1 = 0x00000000L,
        BUTTON2 = 0x00000100L,
        BUTTON3 = 0x00000200L,
        BUTTON4 = 0x00000300L
    };

    enum class MessageWindowBehaviour {
        LOCKWINDOW = 0x00000000L,
        LOCKCALLEDAPP = 0x00002000L,
        LOCKCALLEDAPP_ONTOP = 0x00040000L ,
        SETFOREGROUND = 0x00010000L,
    };

    static int MessageWindow(const char* text, const char* title, MessageWindowButtons Buttons, bool HelpButton, MessageWindowIcons Icon, MessageWindowSelectedButton DefaultButton, MessageWindowBehaviour Behaviour);
};