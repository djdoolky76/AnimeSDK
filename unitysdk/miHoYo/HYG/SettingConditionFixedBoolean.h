#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONFIXEDBOOLEAN_CLEAR_OFFSET UNITYSDK_OFFSET(0xBE4F990)
#define MIHOYO_HYG_SETTINGCONDITIONFIXEDBOOLEAN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE4F880)
#define MIHOYO_HYG_SETTINGCONDITIONFIXEDBOOLEAN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBE4FA40)
#define MIHOYO_HYG_SETTINGCONDITIONFIXEDBOOLEAN__CTOR_OFFSET UNITYSDK_OFFSET(0xBE4FA30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionFixedBoolean_TypeDefinitionIndex = 10922;

	class SettingConditionFixedBoolean : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::System::Boolean fixedValue; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONFIXEDBOOLEAN__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONFIXEDBOOLEAN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONFIXEDBOOLEAN_CLEAR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONFIXEDBOOLEAN_REFRESHIMPL_OFFSET))(this);
		}
	};
}
