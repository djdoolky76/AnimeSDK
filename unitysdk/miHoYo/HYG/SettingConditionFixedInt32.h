#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONFIXEDINT32_CLEAR_OFFSET UNITYSDK_OFFSET(0xC96B6C0)
#define MIHOYO_HYG_SETTINGCONDITIONFIXEDINT32_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC96B760)
#define MIHOYO_HYG_SETTINGCONDITIONFIXEDINT32_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC96B620)
#define MIHOYO_HYG_SETTINGCONDITIONFIXEDINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xC96B870)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionFixedInt32_TypeDefinitionIndex = 15011;

	class SettingConditionFixedInt32 : public ::miHoYo::HYG::SettingsConditionInt32
	{
	public:
		::System::Int32 fixedValue; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONFIXEDINT32__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONFIXEDINT32_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONFIXEDINT32_CLEAR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONFIXEDINT32_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
