#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_AUDIO_UIAUDIOGLOBALCONFIG_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xA1EBF50)
#define MIHOYO_HYG_AUDIO_UIAUDIOGLOBALCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA1EC060)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int UIAudioGlobalConfig_TypeDefinitionIndex = 24157;

	class UIAudioGlobalConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::UIAudioGlobalConfig** StaticGet__instance()
		{
			return (::miHoYo::HYG::Audio::UIAudioGlobalConfig**)Il2CppClass::FromTypeDefinitionIndex(UIAudioGlobalConfig_TypeDefinitionIndex)->GetStaticField(0x9DD8, 2);
		}
		::System::UInt32 click; // 0x18
		::System::UInt32 toggleOn; // 0x1C
		::System::UInt32 toggleOff; // 0x20
		::System::UInt32 sliderMove; // 0x24
		::System::UInt32 dropDownSelect; // 0x28
		::System::UInt32 dropDownClick; // 0x2C
		::System::UInt32 dropDownShow; // 0x30
		::System::UInt32 dropDownHide; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIAUDIOGLOBALCONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::UIAudioGlobalConfig* get_instance()
		{
			return ((::miHoYo::HYG::Audio::UIAudioGlobalConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIAUDIOGLOBALCONFIG_GET_INSTANCE_OFFSET))();
		}
	};
}
