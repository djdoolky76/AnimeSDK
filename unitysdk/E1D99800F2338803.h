#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChatSenderType.h"
#include "unitysdk/Proto/ChatPermissionType.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/miHoYo/HYG/PrivacyChatMessageRangeEntry_EChatMessageRange.h"

class ChatData;
class ChatRecord;
namespace Proto { class ChannelChatNotify; }
namespace Proto { class ChatPermissionNotify; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace XLua { class LuaTable; }

#define E1D99800F2338803_A0980C3A51AD27D7_OFFSET UNITYSDK_OFFSET(0xA0FF210)
#define E1D99800F2338803_A0C0345740A9B095_OFFSET UNITYSDK_OFFSET(0xA0FD1D0)
#define E1D99800F2338803_A2397D7CC0153874_OFFSET UNITYSDK_OFFSET(0xA0FE270)
#define E1D99800F2338803_A3E93D8598E0579B_OFFSET UNITYSDK_OFFSET(0xA0FEBF0)
#define E1D99800F2338803_A58A4810E7A59FAB_OFFSET UNITYSDK_OFFSET(0xA0FD780)
#define E1D99800F2338803_A5EED9BCDE3D7599_OFFSET UNITYSDK_OFFSET(0xA0FF920)
#define E1D99800F2338803_A658EA09C078ABFF_OFFSET UNITYSDK_OFFSET(0xA0FC5A0)
#define E1D99800F2338803_A677EAC7952403ED_1_OFFSET UNITYSDK_OFFSET(0xA0FD670)
#define E1D99800F2338803_A677EAC7952403ED_OFFSET UNITYSDK_OFFSET(0xA0FC4D0)
#define E1D99800F2338803_A6A7250C5C10CB12_OFFSET UNITYSDK_OFFSET(0xA0FEE30)
#define E1D99800F2338803_AC24D02FF3BA5BAE_OFFSET UNITYSDK_OFFSET(0xA0FF0E0)
#define E1D99800F2338803_AD67F756F905CDEE_OFFSET UNITYSDK_OFFSET(0xA0FC170)
#define E1D99800F2338803_B2C1DCCFB9C9612E_OFFSET UNITYSDK_OFFSET(0xA0FFCF0)
#define E1D99800F2338803_B2F66E8448DF4BBD_OFFSET UNITYSDK_OFFSET(0xA0FD950)
#define E1D99800F2338803_B3226E0E686DAB21_OFFSET UNITYSDK_OFFSET(0xA0FDA30)
#define E1D99800F2338803_B39F89532C84FC3A_OFFSET UNITYSDK_OFFSET(0xA0FFA00)
#define E1D99800F2338803_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xA0FBD30)
#define E1D99800F2338803_B4A4B68474EADA82_OFFSET UNITYSDK_OFFSET(0xA0FC7B0)
#define E1D99800F2338803_B6527E9E80B1BAEA_OFFSET UNITYSDK_OFFSET(0xA0FF850)
#define E1D99800F2338803_B6F2EB254BC44C27_1_OFFSET UNITYSDK_OFFSET(0xA0FEE40)
#define E1D99800F2338803_B6F2EB254BC44C27_OFFSET UNITYSDK_OFFSET(0xA0FD5A0)
#define E1D99800F2338803_B6F69FDABC2C3064_OFFSET UNITYSDK_OFFSET(0xA0FEB40)
#define E1D99800F2338803_B6FA42A5FA3A785F_OFFSET UNITYSDK_OFFSET(0xA0FC310)
#define E1D99800F2338803_BAD72FE8ABA60928_OFFSET UNITYSDK_OFFSET(0xA0FED70)
#define E1D99800F2338803_BB92F603D682939D_OFFSET UNITYSDK_OFFSET(0xA0FCAC0)
#define E1D99800F2338803_BC19D5A42C56A4C7_OFFSET UNITYSDK_OFFSET(0xA0FE330)
#define E1D99800F2338803_BE6841489A4C001D_OFFSET UNITYSDK_OFFSET(0xA0FD4B0)
#define E1D99800F2338803_E00CB5C4165BA58B_OFFSET UNITYSDK_OFFSET(0xA0FF010)
#define E1D99800F2338803_E018A6CC1D513E5C_OFFSET UNITYSDK_OFFSET(0xA0FFAC0)
#define E1D99800F2338803_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA0FDEB0)
#define E1D99800F2338803_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xA0FF6B0)
#define E1D99800F2338803_E1EF7854CBEE19D4_OFFSET UNITYSDK_OFFSET(0xA0FBFB0)
#define E1D99800F2338803_E212D6C9B60FC309_OFFSET UNITYSDK_OFFSET(0xA0FBF10)
#define E1D99800F2338803_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xA0FC700)
#define E1D99800F2338803_EA645D75A0BF527F_OFFSET UNITYSDK_OFFSET(0xA0FD010)
#define E1D99800F2338803_ECEA7094E962E862_1_OFFSET UNITYSDK_OFFSET(0xA0FEA50)
#define E1D99800F2338803_ECEA7094E962E862_2_OFFSET UNITYSDK_OFFSET(0xA0FFBB0)
#define E1D99800F2338803_ECEA7094E962E862_OFFSET UNITYSDK_OFFSET(0xA0FD840)
#define E1D99800F2338803_EDAF5130BA594F86_OFFSET UNITYSDK_OFFSET(0xA0FDF70)
#define E1D99800F2338803_F0240D5ACEB115AA_OFFSET UNITYSDK_OFFSET(0xA0FF7A0)
#define E1D99800F2338803_F08D634F4162B63B_OFFSET UNITYSDK_OFFSET(0xA0FEF50)
#define E1D99800F2338803_F0BB4345542E9364_OFFSET UNITYSDK_OFFSET(0xA0FC650)
#define E1D99800F2338803_F19C71F4F6146AC9_1_OFFSET UNITYSDK_OFFSET(0xA0FECA0)
#define E1D99800F2338803_F19C71F4F6146AC9_2_OFFSET UNITYSDK_OFFSET(0xA0FF100)
#define E1D99800F2338803_F19C71F4F6146AC9_3_OFFSET UNITYSDK_OFFSET(0xA0FF6C0)
#define E1D99800F2338803_F19C71F4F6146AC9_OFFSET UNITYSDK_OFFSET(0xA0FBC40)
#define E1D99800F2338803_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xA0FBD40)
#define E1D99800F2338803_F1C453B081A853C9_OFFSET UNITYSDK_OFFSET(0xA0FBE30)
#define E1D99800F2338803_F3DF9AA6055F3668_OFFSET UNITYSDK_OFFSET(0xA0FCBD0)
#define E1D99800F2338803_F508B05286C7C12F_OFFSET UNITYSDK_OFFSET(0xA0FCB10)
#define E1D99800F2338803_F55B92D1529AEA31_OFFSET UNITYSDK_OFFSET(0xA0FBE50)
#define E1D99800F2338803_F93F4FB90419BE98_OFFSET UNITYSDK_OFFSET(0xA0FD100)
#define E1D99800F2338803_FB20CE2264D731BE_OFFSET UNITYSDK_OFFSET(0xA0FFAD0)
#define E1D99800F2338803_FE1F79E3DC21A748_OFFSET UNITYSDK_OFFSET(0xA0FDA10)
#define E1D99800F2338803__CTOR_OFFSET UNITYSDK_OFFSET(0xA0FBDE0)

inline static constexpr unsigned int E1D99800F2338803_TypeDefinitionIndex = 23853;

class E1D99800F2338803 : public ::miHoYo::HYG::BaseModule
{
public:
	::ChatData* E58001594A89D5A7; // 0x10
	::System::Boolean FFB37349385E6AE1; // 0x18
	::System::Byte _padding0[0x3];
	::Proto::ChatPermissionType E27ED061E9E6E2B7; // 0x1C
	::Proto::ChatPermissionType A04BA0E4EBCE5CFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803__CTOR_OFFSET))(this);
	}

	::System::Void F19C71F4F6146AC9(::System::String* A2844BA7B3ADC246, ::System::String* B7B1DD6A2D7BC6EC, ::System::Boolean EB5381156F829A39, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_F19C71F4F6146AC9_OFFSET))(this, A2844BA7B3ADC246, B7B1DD6A2D7BC6EC, EB5381156F829A39, AC076349D84DE1D2);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E1D99800F2338803_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Boolean F1C453B081A853C9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_F1C453B081A853C9_OFFSET))(this);
	}

	::System::Void F55B92D1529AEA31(::System::Action_2<::System::Boolean, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_F55B92D1529AEA31_OFFSET))(this, AC076349D84DE1D2);
	}

	::System::Boolean E212D6C9B60FC309()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_E212D6C9B60FC309_OFFSET))(this);
	}

	::System::Boolean AD67F756F905CDEE(::System::UInt32 EA4571B110FCB982)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E1D99800F2338803_AD67F756F905CDEE_OFFSET))(this, EA4571B110FCB982);
	}

	::System::Void A677EAC7952403ED(::System::String* A2844BA7B3ADC246, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_A677EAC7952403ED_OFFSET))(this, A2844BA7B3ADC246, AC076349D84DE1D2);
	}

	::System::Collections::Generic::List_1<::ChatRecord*>* A658EA09C078ABFF()
	{
		return ((::System::Collections::Generic::List_1<::ChatRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_A658EA09C078ABFF_OFFSET))(this);
	}

	::System::Void F0BB4345542E9364(::Proto::LanguageType E51124EF3BBC92A7)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + E1D99800F2338803_F0BB4345542E9364_OFFSET))(this, E51124EF3BBC92A7);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_E84542482F940AEF_OFFSET))(this);
	}

	::System::String* BB92F603D682939D()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_BB92F603D682939D_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::ChatRecord*>* F508B05286C7C12F(::System::Int32 A8641AFB2F850245)
	{
		return ((::System::Collections::Generic::List_1<::ChatRecord*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E1D99800F2338803_F508B05286C7C12F_OFFSET))(this, A8641AFB2F850245);
	}

	::System::Void F3DF9AA6055F3668(::XLua::LuaTable* F360CD82F94DAC87, ::System::String* FF83ADF8264D02DB, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::XLua::LuaTable*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_F3DF9AA6055F3668_OFFSET))(this, F360CD82F94DAC87, FF83ADF8264D02DB, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
	}

	::System::Boolean EA645D75A0BF527F(::System::UInt32 EA4571B110FCB982, ::System::Int64 A4C9D17BDF4417E3, ::Proto::LanguageType E51124EF3BBC92A7, ::System::String*& B8E497491E3930F5)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int64, ::Proto::LanguageType, ::System::String*&))((::PBYTE)hIl2Cpp + E1D99800F2338803_EA645D75A0BF527F_OFFSET))(this, EA4571B110FCB982, A4C9D17BDF4417E3, E51124EF3BBC92A7, B8E497491E3930F5);
	}

	::System::Collections::Generic::List_1<::ChatRecord*>* F93F4FB90419BE98(::ChatSenderType A04B7E51180E4B88)
	{
		return ((::System::Collections::Generic::List_1<::ChatRecord*>*(*)(::PVOID, ::ChatSenderType))((::PBYTE)hIl2Cpp + E1D99800F2338803_F93F4FB90419BE98_OFFSET))(this, A04B7E51180E4B88);
	}

	::System::Void A0C0345740A9B095(::Proto::ChatPermissionNotify* F07B6055D5A1CF3E)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ChatPermissionNotify*))((::PBYTE)hIl2Cpp + E1D99800F2338803_A0C0345740A9B095_OFFSET))(this, F07B6055D5A1CF3E);
	}

	::System::Void BE6841489A4C001D(::System::UInt32 EA4571B110FCB982, ::System::Int64 A4C9D17BDF4417E3, ::Proto::LanguageType AC1ED675BBBAD217, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int64, ::Proto::LanguageType, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_BE6841489A4C001D_OFFSET))(this, EA4571B110FCB982, A4C9D17BDF4417E3, AC1ED675BBBAD217, AC076349D84DE1D2);
	}

	::System::Void B6F2EB254BC44C27(::System::Collections::Generic::List_1<::System::Object*>* A4EC6BB9DFA89506, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_B6F2EB254BC44C27_OFFSET))(this, A4EC6BB9DFA89506, AC076349D84DE1D2);
	}

	::System::Void A677EAC7952403ED_1(::System::String* A2844BA7B3ADC246, ::System::String* F91819856C862CCF, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_A677EAC7952403ED_1_OFFSET))(this, A2844BA7B3ADC246, F91819856C862CCF, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
	}

	::System::Void A58A4810E7A59FAB(::System::String* B7B1DD6A2D7BC6EC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E1D99800F2338803_A58A4810E7A59FAB_OFFSET))(this, B7B1DD6A2D7BC6EC);
	}

	::System::Void ECEA7094E962E862(::System::String* A2844BA7B3ADC246, ::System::String* E211ABA90C2577D5, ::System::String* FF83ADF8264D02DB, ::System::String* B7B1DD6A2D7BC6EC, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_ECEA7094E962E862_OFFSET))(this, A2844BA7B3ADC246, E211ABA90C2577D5, FF83ADF8264D02DB, B7B1DD6A2D7BC6EC, AC076349D84DE1D2);
	}

	::System::Void B2F66E8448DF4BBD(::System::UInt32 B788E12567C9D8B4, ::System::String* F021CE3C1D8C05D8, ::System::String* BCBDC8B54249E3F2, ::System::String* A2844BA7B3ADC246)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + E1D99800F2338803_B2F66E8448DF4BBD_OFFSET))(this, B788E12567C9D8B4, F021CE3C1D8C05D8, BCBDC8B54249E3F2, A2844BA7B3ADC246);
	}

	::System::Boolean FE1F79E3DC21A748()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_FE1F79E3DC21A748_OFFSET))(this);
	}

	::System::Boolean B3226E0E686DAB21(::System::UInt32 FFE006310E0681EA, ::System::Int32 E27A11B096479039)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + E1D99800F2338803_B3226E0E686DAB21_OFFSET))(this, FFE006310E0681EA, E27A11B096479039);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void A2397D7CC0153874(::System::String* B7B1DD6A2D7BC6EC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E1D99800F2338803_A2397D7CC0153874_OFFSET))(this, B7B1DD6A2D7BC6EC);
	}

	::System::Void B4A4B68474EADA82()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_B4A4B68474EADA82_OFFSET))(this);
	}

	::System::Void BC19D5A42C56A4C7(::System::UInt32 AADD0D3A1538740E, ::System::Int32 A49D34EC4D431153, ::System::UInt32 ABF0A19B81CAB3C5, ::System::String* A647DED12DEDADCB, ::System::Collections::Generic::List_1<::ChatRecord*>* FF33832E00B3C1C8)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::UInt32, ::System::String*, ::System::Collections::Generic::List_1<::ChatRecord*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_BC19D5A42C56A4C7_OFFSET))(this, AADD0D3A1538740E, A49D34EC4D431153, ABF0A19B81CAB3C5, A647DED12DEDADCB, FF33832E00B3C1C8);
	}

	static ::miHoYo::HYG::PrivacyChatMessageRangeEntry_EChatMessageRange E1EF7854CBEE19D4()
	{
		return ((::miHoYo::HYG::PrivacyChatMessageRangeEntry_EChatMessageRange(*)())((::PBYTE)hIl2Cpp + E1D99800F2338803_E1EF7854CBEE19D4_OFFSET))();
	}

	::System::Void ECEA7094E962E862_1(::System::String* A2844BA7B3ADC246, ::System::String* E211ABA90C2577D5, ::System::String* FF83ADF8264D02DB, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_ECEA7094E962E862_1_OFFSET))(this, A2844BA7B3ADC246, E211ABA90C2577D5, FF83ADF8264D02DB, AC076349D84DE1D2);
	}

	::System::Int32 B6F69FDABC2C3064()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_B6F69FDABC2C3064_OFFSET))(this);
	}

	::System::Void A3E93D8598E0579B(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E1D99800F2338803_A3E93D8598E0579B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F19C71F4F6146AC9_1(::System::String* A2844BA7B3ADC246, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_F19C71F4F6146AC9_1_OFFSET))(this, A2844BA7B3ADC246, AC076349D84DE1D2);
	}

	static ::System::Boolean B6FA42A5FA3A785F(::System::UInt32 AADD0D3A1538740E)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + E1D99800F2338803_B6FA42A5FA3A785F_OFFSET))(AADD0D3A1538740E);
	}

	::System::Void BAD72FE8ABA60928(::System::Action_2<::System::Boolean, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::Boolean, ::System::String*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_BAD72FE8ABA60928_OFFSET))(this, AC076349D84DE1D2);
	}

	::System::Void A6A7250C5C10CB12(::ChatData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::ChatData*))((::PBYTE)hIl2Cpp + E1D99800F2338803_A6A7250C5C10CB12_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6F2EB254BC44C27_1(::System::Collections::Generic::List_1<::System::Object*>* A4EC6BB9DFA89506, ::System::String* FF83ADF8264D02DB, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_B6F2EB254BC44C27_1_OFFSET))(this, A4EC6BB9DFA89506, FF83ADF8264D02DB, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
	}

	::System::Boolean F08D634F4162B63B(::Proto::ChatPermissionType& BC691CF8F3179009, ::Proto::ChatPermissionType& A57DA74340A668DD)
	{
		return ((::System::Boolean(*)(::PVOID, ::Proto::ChatPermissionType&, ::Proto::ChatPermissionType&))((::PBYTE)hIl2Cpp + E1D99800F2338803_F08D634F4162B63B_OFFSET))(this, BC691CF8F3179009, A57DA74340A668DD);
	}

	::System::Void E00CB5C4165BA58B(::System::String* EE7BAD7D08F5004D, ::System::String* B7B1DD6A2D7BC6EC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + E1D99800F2338803_E00CB5C4165BA58B_OFFSET))(this, EE7BAD7D08F5004D, B7B1DD6A2D7BC6EC);
	}

	::System::Void AC24D02FF3BA5BAE(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E1D99800F2338803_AC24D02FF3BA5BAE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F19C71F4F6146AC9_2(::System::String* A2844BA7B3ADC246, ::System::String* B7B1DD6A2D7BC6EC, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_F19C71F4F6146AC9_2_OFFSET))(this, A2844BA7B3ADC246, B7B1DD6A2D7BC6EC, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
	}

	::System::Void A0980C3A51AD27D7(::System::UInt32 AADD0D3A1538740E, ::System::Int32 A49D34EC4D431153, ::System::UInt32 ABF0A19B81CAB3C5, ::System::String* A647DED12DEDADCB, ::XLua::LuaTable* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::UInt32, ::System::String*, ::XLua::LuaTable*))((::PBYTE)hIl2Cpp + E1D99800F2338803_A0980C3A51AD27D7_OFFSET))(this, AADD0D3A1538740E, A49D34EC4D431153, ABF0A19B81CAB3C5, A647DED12DEDADCB, EFF8DE3240CAF48C);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void F19C71F4F6146AC9_3(::System::String* A2844BA7B3ADC246, ::System::String* B7B1DD6A2D7BC6EC, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_3<::System::Boolean, ::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_F19C71F4F6146AC9_3_OFFSET))(this, A2844BA7B3ADC246, B7B1DD6A2D7BC6EC, AC076349D84DE1D2);
	}

	::System::Void F0240D5ACEB115AA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_F0240D5ACEB115AA_OFFSET))(this);
	}

	::System::Void B6527E9E80B1BAEA(::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + E1D99800F2338803_B6527E9E80B1BAEA_OFFSET))(this, E11A261BBA9F077C, EF79395D89367DA9);
	}

	::System::Void A5EED9BCDE3D7599(::ChatRecord* F9C291AAA6D3D08C, ::Proto::LanguageType AC1ED675BBBAD217, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::ChatRecord*, ::Proto::LanguageType, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_A5EED9BCDE3D7599_OFFSET))(this, F9C291AAA6D3D08C, AC1ED675BBBAD217, AC076349D84DE1D2);
	}

	::System::Void B39F89532C84FC3A(::Proto::ChannelChatNotify* BBF5E83C5E105F41)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatNotify*))((::PBYTE)hIl2Cpp + E1D99800F2338803_B39F89532C84FC3A_OFFSET))(this, BBF5E83C5E105F41);
	}

	::ChatData* E018A6CC1D513E5C()
	{
		return ((::ChatData*(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_E018A6CC1D513E5C_OFFSET))(this);
	}

	::System::Void EDAF5130BA594F86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_EDAF5130BA594F86_OFFSET))(this);
	}

	::System::String* FB20CE2264D731BE(::System::UInt32 EA4571B110FCB982, ::System::Int64 A4C9D17BDF4417E3, ::Proto::LanguageType E51124EF3BBC92A7)
	{
		return ((::System::String*(*)(::PVOID, ::System::UInt32, ::System::Int64, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + E1D99800F2338803_FB20CE2264D731BE_OFFSET))(this, EA4571B110FCB982, A4C9D17BDF4417E3, E51124EF3BBC92A7);
	}

	::System::Void ECEA7094E962E862_2(::System::String* A2844BA7B3ADC246, ::System::String* E211ABA90C2577D5, ::System::String* FF83ADF8264D02DB, ::System::String* B7B1DD6A2D7BC6EC, ::System::Boolean E11A261BBA9F077C, ::System::Boolean EF79395D89367DA9, ::System::Action_1<::System::Object*>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + E1D99800F2338803_ECEA7094E962E862_2_OFFSET))(this, A2844BA7B3ADC246, E211ABA90C2577D5, FF83ADF8264D02DB, B7B1DD6A2D7BC6EC, E11A261BBA9F077C, EF79395D89367DA9, AC076349D84DE1D2);
	}

	::System::Boolean B2C1DCCFB9C9612E()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_B2C1DCCFB9C9612E_OFFSET))(this);
	}
};
