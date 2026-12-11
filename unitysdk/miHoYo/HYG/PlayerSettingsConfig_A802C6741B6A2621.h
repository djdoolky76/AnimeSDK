#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class BaseSettingEntry; }
namespace miHoYo::HYG { class PlayerSettingsOverride_OverrideEntry; }

#define MIHOYO_HYG_PLAYERSETTINGSCONFIG_A802C6741B6A2621_A24E266999C84182_OFFSET UNITYSDK_OFFSET(0xAE35AC0)
#define MIHOYO_HYG_PLAYERSETTINGSCONFIG_A802C6741B6A2621_B1A04F3433ED5D52_OFFSET UNITYSDK_OFFSET(0xAE35A80)
#define MIHOYO_HYG_PLAYERSETTINGSCONFIG_A802C6741B6A2621__CTOR_OFFSET UNITYSDK_OFFSET(0xAE35A70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerSettingsConfig_A802C6741B6A2621_TypeDefinitionIndex = 5390;

	class PlayerSettingsConfig_A802C6741B6A2621 : public ::System::Object
	{
	public:
		::miHoYo::HYG::PlayerSettingsOverride_OverrideEntry* F6BF2D83409BC8AE; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERSETTINGSCONFIG_A802C6741B6A2621__CTOR_OFFSET))(this);
		}

		::System::Boolean B1A04F3433ED5D52(::miHoYo::HYG::BaseSettingEntry* F39EBF9291BB68F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BaseSettingEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERSETTINGSCONFIG_A802C6741B6A2621_B1A04F3433ED5D52_OFFSET))(this, F39EBF9291BB68F6);
		}

		::System::Boolean A24E266999C84182(::miHoYo::HYG::BaseSettingEntry* F39EBF9291BB68F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BaseSettingEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERSETTINGSCONFIG_A802C6741B6A2621_A24E266999C84182_OFFSET))(this, F39EBF9291BB68F6);
		}
	};
}
