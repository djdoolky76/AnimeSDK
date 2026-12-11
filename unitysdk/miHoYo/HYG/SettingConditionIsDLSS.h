#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONISDLSS_CLEAR_OFFSET UNITYSDK_OFFSET(0xB2DAF30)
#define MIHOYO_HYG_SETTINGCONDITIONISDLSS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2DB2D0)
#define MIHOYO_HYG_SETTINGCONDITIONISDLSS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB2DAFD0)
#define MIHOYO_HYG_SETTINGCONDITIONISDLSS__CTOR_OFFSET UNITYSDK_OFFSET(0xB2DB2C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionIsDLSS_TypeDefinitionIndex = 7021;

	class SettingConditionIsDLSS : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISDLSS__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISDLSS_CLEAR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISDLSS_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISDLSS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
