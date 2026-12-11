#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONSYSTEMMEMORYSIZE_CLEAR_OFFSET UNITYSDK_OFFSET(0x8A24350)
#define MIHOYO_HYG_SETTINGCONDITIONSYSTEMMEMORYSIZE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A24250)
#define MIHOYO_HYG_SETTINGCONDITIONSYSTEMMEMORYSIZE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8A24400)
#define MIHOYO_HYG_SETTINGCONDITIONSYSTEMMEMORYSIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A243F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionSystemMemorySize_TypeDefinitionIndex = 20196;

	class SettingConditionSystemMemorySize : public ::miHoYo::HYG::SettingsConditionInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONSYSTEMMEMORYSIZE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONSYSTEMMEMORYSIZE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONSYSTEMMEMORYSIZE_CLEAR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONSYSTEMMEMORYSIZE_REFRESHIMPL_OFFSET))(this);
		}
	};
}
