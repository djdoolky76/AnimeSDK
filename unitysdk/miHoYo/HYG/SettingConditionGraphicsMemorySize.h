#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONGRAPHICSMEMORYSIZE_CLEAR_OFFSET UNITYSDK_OFFSET(0xD485730)
#define MIHOYO_HYG_SETTINGCONDITIONGRAPHICSMEMORYSIZE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4857D0)
#define MIHOYO_HYG_SETTINGCONDITIONGRAPHICSMEMORYSIZE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD485690)
#define MIHOYO_HYG_SETTINGCONDITIONGRAPHICSMEMORYSIZE__CTOR_OFFSET UNITYSDK_OFFSET(0xD485680)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionGraphicsMemorySize_TypeDefinitionIndex = 18609;

	class SettingConditionGraphicsMemorySize : public ::miHoYo::HYG::SettingsConditionInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONGRAPHICSMEMORYSIZE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONGRAPHICSMEMORYSIZE_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONGRAPHICSMEMORYSIZE_CLEAR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONGRAPHICSMEMORYSIZE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
