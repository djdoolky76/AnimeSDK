#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONPROCESSORFREQUENCY_CLEAR_OFFSET UNITYSDK_OFFSET(0x85AE680)
#define MIHOYO_HYG_SETTINGCONDITIONPROCESSORFREQUENCY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85AE4E0)
#define MIHOYO_HYG_SETTINGCONDITIONPROCESSORFREQUENCY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x85AE5E0)
#define MIHOYO_HYG_SETTINGCONDITIONPROCESSORFREQUENCY__CTOR_OFFSET UNITYSDK_OFFSET(0x85AE4D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionProcessorFrequency_TypeDefinitionIndex = 116;

	class SettingConditionProcessorFrequency : public ::miHoYo::HYG::SettingsConditionInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONPROCESSORFREQUENCY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONPROCESSORFREQUENCY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONPROCESSORFREQUENCY_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONPROCESSORFREQUENCY_CLEAR_OFFSET))(this);
		}
	};
}
