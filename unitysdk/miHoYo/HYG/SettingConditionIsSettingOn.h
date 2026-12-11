#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONISSETTINGON_CLEAR_OFFSET UNITYSDK_OFFSET(0xA88A380)
#define MIHOYO_HYG_SETTINGCONDITIONISSETTINGON_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA88A430)
#define MIHOYO_HYG_SETTINGCONDITIONISSETTINGON_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA88A530)
#define MIHOYO_HYG_SETTINGCONDITIONISSETTINGON__CTOR_OFFSET UNITYSDK_OFFSET(0xA88A420)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionIsSettingOn_TypeDefinitionIndex = 3364;

	class SettingConditionIsSettingOn : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISSETTINGON__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISSETTINGON_CLEAR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISSETTINGON_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISSETTINGON_REFRESHIMPL_OFFSET))(this);
		}
	};
}
