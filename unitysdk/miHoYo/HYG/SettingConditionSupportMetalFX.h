#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONSUPPORTMETALFX_CLEAR_OFFSET UNITYSDK_OFFSET(0xB6B4B90)
#define MIHOYO_HYG_SETTINGCONDITIONSUPPORTMETALFX_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB6B4A90)
#define MIHOYO_HYG_SETTINGCONDITIONSUPPORTMETALFX_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB6B49A0)
#define MIHOYO_HYG_SETTINGCONDITIONSUPPORTMETALFX__CTOR_OFFSET UNITYSDK_OFFSET(0xB6B4A80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionSupportMetalFX_TypeDefinitionIndex = 8374;

	class SettingConditionSupportMetalFX : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONSUPPORTMETALFX__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONSUPPORTMETALFX_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONSUPPORTMETALFX_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONSUPPORTMETALFX_CLEAR_OFFSET))(this);
		}
	};
}
