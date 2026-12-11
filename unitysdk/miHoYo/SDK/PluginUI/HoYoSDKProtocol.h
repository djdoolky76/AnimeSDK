#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PluginUI/MiHoYoSDKUIContainer.h"

namespace System { class String; }

#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_DOACTIONEASY_OFFSET UNITYSDK_OFFSET(0x841B2B0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_INSTANCE_OFFSET UNITYSDK_OFFSET(0x841B6B0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x841B100)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_ONSHOW_OFFSET UNITYSDK_OFFSET(0x841B300)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_OFFSET UNITYSDK_OFFSET(0x841B360)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL__CTOR_OFFSET UNITYSDK_OFFSET(0x841B620)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL__SHOW_B__4_0_OFFSET UNITYSDK_OFFSET(0x841B5E0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL__SHOW_B__4_1_OFFSET UNITYSDK_OFFSET(0x841B270)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL__SHOW_B__4_2_OFFSET UNITYSDK_OFFSET(0x841B670)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL__SHOW_B__4_3_OFFSET UNITYSDK_OFFSET(0x841B630)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL__SHOW_B__4_4_OFFSET UNITYSDK_OFFSET(0x841B5A0)
#define MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL__SHOW_B__4_5_OFFSET UNITYSDK_OFFSET(0x841B2C0)

namespace MiHoYo::SDK::PluginUI
{
	inline static constexpr unsigned int HoYoSDKProtocol_TypeDefinitionIndex = 46328;

	class HoYoSDKProtocol : public ::MiHoYo::SDK::PluginUI::MiHoYoSDKUIContainer
	{
	public:
		static ::MiHoYo::SDK::PluginUI::HoYoSDKProtocol** StaticGet__instance()
		{
			return (::MiHoYo::SDK::PluginUI::HoYoSDKProtocol**)Il2CppClass::FromTypeDefinitionIndex(HoYoSDKProtocol_TypeDefinitionIndex)->GetStaticField(0x4E40, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL__CTOR_OFFSET))(this);
		}

		::System::Void OnClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_ONCLOSE_OFFSET))(this);
		}

		::System::Void _Show_b__4_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL__SHOW_B__4_1_OFFSET))(this);
		}

		::System::Void _Show_b__4_5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL__SHOW_B__4_5_OFFSET))(this);
		}

		::System::Void OnShow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_ONSHOW_OFFSET))(this);
		}

		::System::Void DoActionEasy(::System::String* E4B91A4777D5D1A8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_DOACTIONEASY_OFFSET))(this, E4B91A4777D5D1A8);
		}

		::System::Void _Show_b__4_4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL__SHOW_B__4_4_OFFSET))(this);
		}

		::System::Void _Show_b__4_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL__SHOW_B__4_0_OFFSET))(this);
		}

		::System::Void _Show_b__4_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL__SHOW_B__4_3_OFFSET))(this);
		}

		::System::Void _Show_b__4_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL__SHOW_B__4_2_OFFSET))(this);
		}

		static ::MiHoYo::SDK::PluginUI::HoYoSDKProtocol* Instance()
		{
			return ((::MiHoYo::SDK::PluginUI::HoYoSDKProtocol*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_INSTANCE_OFFSET))();
		}

		::System::Void Show()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PLUGINUI_HOYOSDKPROTOCOL_SHOW_OFFSET))(this);
		}
	};
}
