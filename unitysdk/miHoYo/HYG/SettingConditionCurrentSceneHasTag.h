#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EEnviroPrefabSceneTagMatchMode.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"

namespace miHoYo::HYG::GameplayTags { class TagContainerConfig; }

#define MIHOYO_HYG_SETTINGCONDITIONCURRENTSCENEHASTAG_CLEAR_OFFSET UNITYSDK_OFFSET(0x873E190)
#define MIHOYO_HYG_SETTINGCONDITIONCURRENTSCENEHASTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x873E030)
#define MIHOYO_HYG_SETTINGCONDITIONCURRENTSCENEHASTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x873E230)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionCurrentSceneHasTag_TypeDefinitionIndex = 19162;

	class SettingConditionCurrentSceneHasTag : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::miHoYo::HYG::GameplayTags::TagContainerConfig* tags; // 0x28
		::miHoYo::HYG::EEnviroPrefabSceneTagMatchMode matchMode; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONCURRENTSCENEHASTAG__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONCURRENTSCENEHASTAG_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONCURRENTSCENEHASTAG_CLEAR_OFFSET))(this);
		}
	};
}
