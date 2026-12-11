#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace miHoYo::HYG { class AvatarInitPreset; }

#define MIHOYO_HYG_AVATARINITPRESETCONFIG_FETCH_OFFSET UNITYSDK_OFFSET(0x8E6CF70)
#define MIHOYO_HYG_AVATARINITPRESETCONFIG_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x8E6CD80)
#define MIHOYO_HYG_AVATARINITPRESETCONFIG_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x8E6CCE0)
#define MIHOYO_HYG_AVATARINITPRESETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8E6CED0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AvatarInitPresetConfig_TypeDefinitionIndex = 21570;

	class AvatarInitPresetConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::AvatarInitPresetConfig** StaticGet_editorLoadedReference()
		{
			return (::miHoYo::HYG::AvatarInitPresetConfig**)Il2CppClass::FromTypeDefinitionIndex(AvatarInitPresetConfig_TypeDefinitionIndex)->GetStaticField(0x7E80, 2);
		}
		::miHoYo::HYG::AvatarInitPreset* localPlayer; // 0x18
		::miHoYo::HYG::AvatarInitPreset* smallNpc; // 0x20
		::miHoYo::HYG::AvatarInitPreset* middleNpc; // 0x28
		::miHoYo::HYG::AvatarInitPreset* bigNpc; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARINITPRESETCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARINITPRESETCONFIG_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARINITPRESETCONFIG_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		static ::miHoYo::HYG::AvatarInitPresetConfig* Fetch()
		{
			return ((::miHoYo::HYG::AvatarInitPresetConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARINITPRESETCONFIG_FETCH_OFFSET))();
		}
	};
}
