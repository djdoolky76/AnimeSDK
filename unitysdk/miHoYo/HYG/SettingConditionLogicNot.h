#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONLOGICNOT_CLEAR_OFFSET UNITYSDK_OFFSET(0xD536F80)
#define MIHOYO_HYG_SETTINGCONDITIONLOGICNOT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD537030)
#define MIHOYO_HYG_SETTINGCONDITIONLOGICNOT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD536E80)
#define MIHOYO_HYG_SETTINGCONDITIONLOGICNOT__CTOR_OFFSET UNITYSDK_OFFSET(0xD537020)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionLogicNot_TypeDefinitionIndex = 18996;

	class SettingConditionLogicNot : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::miHoYo::HYG::SettingsConditionBool* _operand; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONLOGICNOT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONLOGICNOT_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONLOGICNOT_CLEAR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONLOGICNOT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
