#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionString.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_SETTINGCONDITIONFIXEDSTRING_CLEAR_OFFSET UNITYSDK_OFFSET(0xB7B2720)
#define MIHOYO_HYG_SETTINGCONDITIONFIXEDSTRING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7B27C0)
#define MIHOYO_HYG_SETTINGCONDITIONFIXEDSTRING_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB7B28E0)
#define MIHOYO_HYG_SETTINGCONDITIONFIXEDSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B2710)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionFixedString_TypeDefinitionIndex = 8816;

	class SettingConditionFixedString : public ::miHoYo::HYG::SettingsConditionString
	{
	public:
		::System::String* fixedValue; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONFIXEDSTRING__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONFIXEDSTRING_CLEAR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONFIXEDSTRING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONFIXEDSTRING_REFRESHIMPL_OFFSET))(this);
		}
	};
}
