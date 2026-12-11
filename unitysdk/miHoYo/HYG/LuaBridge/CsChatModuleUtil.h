#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChatSenderType.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

class ChatData;
class ChatRecord;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace XLua { class LuaTable; }

#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_ADDNPCCHATRECORD_OFFSET UNITYSDK_OFFSET(0xC6E4C00)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_CANRECEIVECHATFROM_OFFSET UNITYSDK_OFFSET(0xC6E4280)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_CANSENDCHAT_OFFSET UNITYSDK_OFFSET(0xC6E32F0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_CANVIEWCHAT_OFFSET UNITYSDK_OFFSET(0xC6E55F0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_CLEARTRANSLATECACHE_OFFSET UNITYSDK_OFFSET(0xC6E52C0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_CLEARTRANSLATECONTEXT_OFFSET UNITYSDK_OFFSET(0xC6E3F60)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_CLEARTRANSLATESCENECONTEXT_OFFSET UNITYSDK_OFFSET(0xC6E3180)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GETALLCHATRECORDS_OFFSET UNITYSDK_OFFSET(0xC6E43F0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GETCHATRECORDCOUNT_OFFSET UNITYSDK_OFFSET(0xC6E5E30)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GETCHATRECORDSBYSENDERTYPE_OFFSET UNITYSDK_OFFSET(0xC6E2A60)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GETRECENTCHATRECORDS_OFFSET UNITYSDK_OFFSET(0xC6E2BD0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GETTRANSLATEDTEXTBYSENDERANDTIME_OFFSET UNITYSDK_OFFSET(0xC6E3750)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GET_CHATDATA_OFFSET UNITYSDK_OFFSET(0xC6E4B50)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GET_ISAUTOTRANSLATE_OFFSET UNITYSDK_OFFSET(0xC6E5F90)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GET_ISTRANSLATEINITIALIZED_OFFSET UNITYSDK_OFFSET(0xC6E30C0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GET_TRANSLATECACHEDIR_OFFSET UNITYSDK_OFFSET(0xC6E5760)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_HASAICHATRECORD_OFFSET UNITYSDK_OFFSET(0xC6E5CD0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_INITTRANSLATEMODULE_OFFSET UNITYSDK_OFFSET(0xC6E49E0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xC6E3450)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_LITETRANSLATEONCE_1_OFFSET UNITYSDK_OFFSET(0xC6E5B10)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_LITETRANSLATEONCE_OFFSET UNITYSDK_OFFSET(0xC6E25A0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_LITETRANSLATETEXTS_OFFSET UNITYSDK_OFFSET(0xC6E5430)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_LITETRANSLATE_1_OFFSET UNITYSDK_OFFSET(0xC6E5100)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_LITETRANSLATE_OFFSET UNITYSDK_OFFSET(0xC6E3DE0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_REPORTCHATRECORD_OFFSET UNITYSDK_OFFSET(0xC6E4F40)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_REPORTFRIENDCHATRECORD_OFFSET UNITYSDK_OFFSET(0xC6E28A0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_REQUESTTRANSLATECHATRECORD_OFFSET UNITYSDK_OFFSET(0xC6E46C0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_REQUESTTRANSLATERECORD_OFFSET UNITYSDK_OFFSET(0xC6E2D40)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_REQUESTTRANSLATETEXT_1_OFFSET UNITYSDK_OFFSET(0xC6E35A0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_REQUESTTRANSLATETEXT_2_OFFSET UNITYSDK_OFFSET(0xC6E3A60)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_REQUESTTRANSLATETEXT_OFFSET UNITYSDK_OFFSET(0xC6E2ED0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_SETAUTOTRANSLATE_OFFSET UNITYSDK_OFFSET(0xC6E4550)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_SETCHATRECORDTRANSLATECACHEPOLICY_OFFSET UNITYSDK_OFFSET(0xC6E2430)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_SETTRANSLATECONTEXTBYCONTENT_OFFSET UNITYSDK_OFFSET(0xC6E38E0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_SETTRANSLATECONTEXT_OFFSET UNITYSDK_OFFSET(0xC6E4870)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_SET_ISAUTOTRANSLATE_OFFSET UNITYSDK_OFFSET(0xC6E5A30)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_TRANSLATEONCE_1_OFFSET UNITYSDK_OFFSET(0xC6E3C30)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_TRANSLATEONCE_2_OFFSET UNITYSDK_OFFSET(0xC6E40C0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_TRANSLATEONCE_3_OFFSET UNITYSDK_OFFSET(0xC6E4DB0)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_TRANSLATEONCE_OFFSET UNITYSDK_OFFSET(0xC6E2720)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_TRYGETTRANSLATEDTEXTBYSENDERANDTIME_OFFSET UNITYSDK_OFFSET(0xC6E5880)
#define MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC6E3C20)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsChatModuleUtil_TypeDefinitionIndex = 13878;

	class CsChatModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void SetChatRecordTranslateCachePolicy(::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_SETCHATRECORDTRANSLATECACHEPOLICY_OFFSET))(E11A261BBA9F077C, EF79395D89367DA9);
		}

		static ::System::Void LiteTranslateOnce(::System::String* A2844BA7B3ADC246, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_LITETRANSLATEONCE_OFFSET))(A2844BA7B3ADC246, AC076349D84DE1D2);
		}

		static ::System::Void TranslateOnce(::System::String* A2844BA7B3ADC246, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_TRANSLATEONCE_OFFSET))(A2844BA7B3ADC246, AC076349D84DE1D2);
		}

		static ::System::Void ReportFriendChatRecord(::System::UInt32 AADD0D3A1538740E, ::System::Int32 A49D34EC4D431153, ::System::UInt32 ABF0A19B81CAB3C5, ::System::String* A647DED12DEDADCB, ::XLua::LuaTable* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Int32, ::System::UInt32, ::System::String*, ::XLua::LuaTable*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_REPORTFRIENDCHATRECORD_OFFSET))(AADD0D3A1538740E, A49D34EC4D431153, ABF0A19B81CAB3C5, A647DED12DEDADCB, EFF8DE3240CAF48C);
		}

		static ::System::Collections::Generic::List_1<::ChatRecord*>* GetChatRecordsBySenderType(::ChatSenderType A04B7E51180E4B88)
		{
			return ((::System::Collections::Generic::List_1<::ChatRecord*>*(*)(::ChatSenderType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GETCHATRECORDSBYSENDERTYPE_OFFSET))(A04B7E51180E4B88);
		}

		static ::System::Collections::Generic::List_1<::ChatRecord*>* GetRecentChatRecords(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Collections::Generic::List_1<::ChatRecord*>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GETRECENTCHATRECORDS_OFFSET))(A8641AFB2F850245);
		}

		static ::System::Void RequestTranslateRecord(::ChatRecord* F9C291AAA6D3D08C, ::Proto::LanguageType AC1ED675BBBAD217, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::ChatRecord*, ::Proto::LanguageType, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_REQUESTTRANSLATERECORD_OFFSET))(F9C291AAA6D3D08C, AC1ED675BBBAD217, AC076349D84DE1D2);
		}

		static ::System::Void RequestTranslateText(::System::String* A2844BA7B3ADC246, ::System::String* E211ABA90C2577D5, ::System::String* FF83ADF8264D02DB, ::System::String* B7B1DD6A2D7BC6EC, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_REQUESTTRANSLATETEXT_OFFSET))(A2844BA7B3ADC246, E211ABA90C2577D5, FF83ADF8264D02DB, B7B1DD6A2D7BC6EC, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
		}

		static ::System::Boolean get_IsTranslateInitialized()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GET_ISTRANSLATEINITIALIZED_OFFSET))();
		}

		static ::System::Void ClearTranslateSceneContext(::System::String* B7B1DD6A2D7BC6EC)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_CLEARTRANSLATESCENECONTEXT_OFFSET))(B7B1DD6A2D7BC6EC);
		}

		static ::System::Boolean CanSendChat()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_CANSENDCHAT_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Void RequestTranslateText_1(::System::String* A2844BA7B3ADC246, ::System::String* E211ABA90C2577D5, ::System::String* FF83ADF8264D02DB, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_REQUESTTRANSLATETEXT_1_OFFSET))(A2844BA7B3ADC246, E211ABA90C2577D5, FF83ADF8264D02DB, AC076349D84DE1D2);
		}

		static ::System::String* GetTranslatedTextBySenderAndTime(::System::UInt32 EA4571B110FCB982, ::System::Int64 A4C9D17BDF4417E3, ::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::String*(*)(::System::UInt32, ::System::Int64, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GETTRANSLATEDTEXTBYSENDERANDTIME_OFFSET))(EA4571B110FCB982, A4C9D17BDF4417E3, E51124EF3BBC92A7);
		}

		static ::System::Void SetTranslateContextByContent(::System::String* EE7BAD7D08F5004D, ::System::String* B7B1DD6A2D7BC6EC)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_SETTRANSLATECONTEXTBYCONTENT_OFFSET))(EE7BAD7D08F5004D, B7B1DD6A2D7BC6EC);
		}

		static ::System::Void RequestTranslateText_2(::System::String* A2844BA7B3ADC246, ::System::String* E211ABA90C2577D5, ::System::String* FF83ADF8264D02DB, ::System::String* B7B1DD6A2D7BC6EC, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_REQUESTTRANSLATETEXT_2_OFFSET))(A2844BA7B3ADC246, E211ABA90C2577D5, FF83ADF8264D02DB, B7B1DD6A2D7BC6EC, AC076349D84DE1D2);
		}

		static ::System::Void TranslateOnce_1(::System::String* A2844BA7B3ADC246, ::System::String* B7B1DD6A2D7BC6EC, ::System::Boolean EB5381156F829A39, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Boolean, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_TRANSLATEONCE_1_OFFSET))(A2844BA7B3ADC246, B7B1DD6A2D7BC6EC, EB5381156F829A39, AC076349D84DE1D2);
		}

		static ::System::Void LiteTranslate(::System::Collections::Generic::List_1<::System::Object*>* A4EC6BB9DFA89506, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_LITETRANSLATE_OFFSET))(A4EC6BB9DFA89506, AC076349D84DE1D2);
		}

		static ::System::Void ClearTranslateContext()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_CLEARTRANSLATECONTEXT_OFFSET))();
		}

		static ::System::Void TranslateOnce_2(::System::String* A2844BA7B3ADC246, ::System::String* B7B1DD6A2D7BC6EC, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_TRANSLATEONCE_2_OFFSET))(A2844BA7B3ADC246, B7B1DD6A2D7BC6EC, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
		}

		static ::System::Boolean CanReceiveChatFrom(::System::UInt32 EA4571B110FCB982)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_CANRECEIVECHATFROM_OFFSET))(EA4571B110FCB982);
		}

		static ::System::Collections::Generic::List_1<::ChatRecord*>* GetAllChatRecords()
		{
			return ((::System::Collections::Generic::List_1<::ChatRecord*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GETALLCHATRECORDS_OFFSET))();
		}

		static ::System::Void SetAutoTranslate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_SETAUTOTRANSLATE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void RequestTranslateChatRecord(::System::UInt32 EA4571B110FCB982, ::System::Int64 A4C9D17BDF4417E3, ::Proto::LanguageType AC1ED675BBBAD217, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Int64, ::Proto::LanguageType, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_REQUESTTRANSLATECHATRECORD_OFFSET))(EA4571B110FCB982, A4C9D17BDF4417E3, AC1ED675BBBAD217, AC076349D84DE1D2);
		}

		static ::System::Void SetTranslateContext(::System::String* B7B1DD6A2D7BC6EC)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_SETTRANSLATECONTEXT_OFFSET))(B7B1DD6A2D7BC6EC);
		}

		static ::System::Void InitTranslateModule(::System::Action_2<::System::Boolean, ::System::String*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_INITTRANSLATEMODULE_OFFSET))(AC076349D84DE1D2);
		}

		static ::ChatData* get_chatData()
		{
			return ((::ChatData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GET_CHATDATA_OFFSET))();
		}

		static ::System::Void AddNpcChatRecord(::System::UInt32 B788E12567C9D8B4, ::System::String* F021CE3C1D8C05D8, ::System::String* BCBDC8B54249E3F2, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_ADDNPCCHATRECORD_OFFSET))(B788E12567C9D8B4, F021CE3C1D8C05D8, BCBDC8B54249E3F2, A2844BA7B3ADC246);
		}

		static ::System::Void TranslateOnce_3(::System::String* A2844BA7B3ADC246, ::System::String* B7B1DD6A2D7BC6EC, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_TRANSLATEONCE_3_OFFSET))(A2844BA7B3ADC246, B7B1DD6A2D7BC6EC, AC076349D84DE1D2);
		}

		static ::System::Void ReportChatRecord(::System::UInt32 AADD0D3A1538740E, ::System::Int32 A49D34EC4D431153, ::System::UInt32 ABF0A19B81CAB3C5, ::System::String* A647DED12DEDADCB, ::System::Collections::Generic::List_1<::ChatRecord*>* FF33832E00B3C1C8)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Int32, ::System::UInt32, ::System::String*, ::System::Collections::Generic::List_1<::ChatRecord*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_REPORTCHATRECORD_OFFSET))(AADD0D3A1538740E, A49D34EC4D431153, ABF0A19B81CAB3C5, A647DED12DEDADCB, FF33832E00B3C1C8);
		}

		static ::System::Void LiteTranslate_1(::System::Collections::Generic::List_1<::System::Object*>* A4EC6BB9DFA89506, ::System::String* FF83ADF8264D02DB, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_LITETRANSLATE_1_OFFSET))(A4EC6BB9DFA89506, FF83ADF8264D02DB, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
		}

		static ::System::Void ClearTranslateCache(::System::Action_2<::System::Boolean, ::System::String*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_CLEARTRANSLATECACHE_OFFSET))(AC076349D84DE1D2);
		}

		static ::System::Void LiteTranslateTexts(::XLua::LuaTable* F360CD82F94DAC87, ::System::String* FF83ADF8264D02DB, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::XLua::LuaTable*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_LITETRANSLATETEXTS_OFFSET))(F360CD82F94DAC87, FF83ADF8264D02DB, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
		}

		static ::System::Boolean CanViewChat(::System::UInt32 FFE006310E0681EA, ::System::Int32 E27A11B096479039)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_CANVIEWCHAT_OFFSET))(FFE006310E0681EA, E27A11B096479039);
		}

		static ::System::String* get_TranslateCacheDir()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GET_TRANSLATECACHEDIR_OFFSET))();
		}

		static ::System::Boolean TryGetTranslatedTextBySenderAndTime(::System::UInt32 EA4571B110FCB982, ::System::Int64 A4C9D17BDF4417E3, ::Proto::LanguageType E51124EF3BBC92A7, ::System::String*& B8E497491E3930F5)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Int64, ::Proto::LanguageType, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_TRYGETTRANSLATEDTEXTBYSENDERANDTIME_OFFSET))(EA4571B110FCB982, A4C9D17BDF4417E3, E51124EF3BBC92A7, B8E497491E3930F5);
		}

		static ::System::Void set_IsAutoTranslate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_SET_ISAUTOTRANSLATE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void LiteTranslateOnce_1(::System::String* A2844BA7B3ADC246, ::System::String* F91819856C862CCF, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_LITETRANSLATEONCE_1_OFFSET))(A2844BA7B3ADC246, F91819856C862CCF, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
		}

		static ::System::Boolean HasAIChatRecord()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_HASAICHATRECORD_OFFSET))();
		}

		static ::System::Int32 GetChatRecordCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GETCHATRECORDCOUNT_OFFSET))();
		}

		static ::System::Boolean get_IsAutoTranslate()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCHATMODULEUTIL_GET_ISAUTOTRANSLATE_OFFSET))();
		}
	};
}
