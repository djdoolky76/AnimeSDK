#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Input/ControlModeType.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONISCONTROLMODE_CLEAR_OFFSET UNITYSDK_OFFSET(0xBB40510)
#define MIHOYO_HYG_SETTINGCONDITIONISCONTROLMODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB403F0)
#define MIHOYO_HYG_SETTINGCONDITIONISCONTROLMODE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBB40290)
#define MIHOYO_HYG_SETTINGCONDITIONISCONTROLMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB403E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionIsControlMode_TypeDefinitionIndex = 9992;

	class SettingConditionIsControlMode : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::miHoYo::HYG::Input::ControlModeType _controlModeType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISCONTROLMODE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISCONTROLMODE_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISCONTROLMODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISCONTROLMODE_CLEAR_OFFSET))(this);
		}
	};
}
