#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONISNETCONNECTING_CLEAR_OFFSET UNITYSDK_OFFSET(0xAD3F1B0)
#define MIHOYO_HYG_SETTINGCONDITIONISNETCONNECTING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD3F010)
#define MIHOYO_HYG_SETTINGCONDITIONISNETCONNECTING_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAD3F110)
#define MIHOYO_HYG_SETTINGCONDITIONISNETCONNECTING__CTOR_OFFSET UNITYSDK_OFFSET(0xAD3F250)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionIsNetConnecting_TypeDefinitionIndex = 5015;

	class SettingConditionIsNetConnecting : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISNETCONNECTING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISNETCONNECTING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISNETCONNECTING_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISNETCONNECTING_CLEAR_OFFSET))(this);
		}
	};
}
