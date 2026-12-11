#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONHASUSERCENTER_CLEAR_OFFSET UNITYSDK_OFFSET(0xC330F30)
#define MIHOYO_HYG_SETTINGCONDITIONHASUSERCENTER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC330FD0)
#define MIHOYO_HYG_SETTINGCONDITIONHASUSERCENTER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC330E60)
#define MIHOYO_HYG_SETTINGCONDITIONHASUSERCENTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC330F20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionHasUserCenter_TypeDefinitionIndex = 12305;

	class SettingConditionHasUserCenter : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONHASUSERCENTER__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONHASUSERCENTER_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONHASUSERCENTER_CLEAR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONHASUSERCENTER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
