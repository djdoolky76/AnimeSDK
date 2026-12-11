#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::Win { class LoginManager; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13DE2DF0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__0_OFFSET UNITYSDK_OFFSET(0x13DE2E00)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__10_OFFSET UNITYSDK_OFFSET(0x13DE3B90)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__11_OFFSET UNITYSDK_OFFSET(0x13DE3C90)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__12_OFFSET UNITYSDK_OFFSET(0x13DE3EA0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__13_OFFSET UNITYSDK_OFFSET(0x13DE40B0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__14_OFFSET UNITYSDK_OFFSET(0x13DE4670)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__15_OFFSET UNITYSDK_OFFSET(0x13DE4930)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__16_OFFSET UNITYSDK_OFFSET(0x13DE31C0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__17_OFFSET UNITYSDK_OFFSET(0x13DE39D0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__1_OFFSET UNITYSDK_OFFSET(0x13DE2E50)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__2_OFFSET UNITYSDK_OFFSET(0x13DE2E90)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__3_OFFSET UNITYSDK_OFFSET(0x13DE2ED0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__6_OFFSET UNITYSDK_OFFSET(0x13DE30E0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__7_OFFSET UNITYSDK_OFFSET(0x13DE38F0)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__8_OFFSET UNITYSDK_OFFSET(0x13DE3A60)
#define MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__9_OFFSET UNITYSDK_OFFSET(0x13DE3B50)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int LoginManager___c__DisplayClass61_0_TypeDefinitionIndex = 43773;

	class LoginManager___c__DisplayClass61_0 : public ::System::Object
	{
	public:
		::System::String* strPasswordElelmentID; // 0x10
		::System::Action_1<::System::String*>* __9__17; // 0x18
		::System::String* strUIName; // 0x20
		::MiHoYo::SDK::Win::LoginManager* __4__this; // 0x28
		::System::String* strAccountElementID; // 0x30
		::System::Action_2<::System::String*, ::System::Boolean>* __9__16; // 0x38
		::System::Boolean bIsOversea; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowAccountLoginPluginUI_b__0(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__0_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _ShowAccountLoginPluginUI_b__1(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__1_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _ShowAccountLoginPluginUI_b__2(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__2_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _ShowAccountLoginPluginUI_b__3(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__3_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _ShowAccountLoginPluginUI_b__6(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__6_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _ShowAccountLoginPluginUI_b__16(::System::String* FF7A349A7E133C56, ::System::Boolean B343E82351328EAC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__16_OFFSET))(this, FF7A349A7E133C56, B343E82351328EAC);
		}

		::System::Void _ShowAccountLoginPluginUI_b__7(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__7_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _ShowAccountLoginPluginUI_b__17(::System::String* FF7A349A7E133C56)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__17_OFFSET))(this, FF7A349A7E133C56);
		}

		::System::Void _ShowAccountLoginPluginUI_b__8(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__8_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _ShowAccountLoginPluginUI_b__9(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__9_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _ShowAccountLoginPluginUI_b__10(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__10_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _ShowAccountLoginPluginUI_b__11(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__11_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _ShowAccountLoginPluginUI_b__12(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__12_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _ShowAccountLoginPluginUI_b__13(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__13_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _ShowAccountLoginPluginUI_b__14(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__14_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}

		::System::Void _ShowAccountLoginPluginUI_b__15(::System::String* B1E4C0E19A6E5555, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_LOGINMANAGER___C__DISPLAYCLASS61_0__SHOWACCOUNTLOGINPLUGINUI_B__15_OFFSET))(this, B1E4C0E19A6E5555, B3D271288425E9AB);
		}
	};
}
