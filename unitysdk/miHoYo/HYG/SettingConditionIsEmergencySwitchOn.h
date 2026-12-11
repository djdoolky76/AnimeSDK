#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EmergencySwitchType.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONISEMERGENCYSWITCHON_CLEAR_OFFSET UNITYSDK_OFFSET(0xCBDB6A0)
#define MIHOYO_HYG_SETTINGCONDITIONISEMERGENCYSWITCHON_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBDB7F0)
#define MIHOYO_HYG_SETTINGCONDITIONISEMERGENCYSWITCHON_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCBDB740)
#define MIHOYO_HYG_SETTINGCONDITIONISEMERGENCYSWITCHON__CTOR_OFFSET UNITYSDK_OFFSET(0xCBDB7E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionIsEmergencySwitchOn_TypeDefinitionIndex = 15625;

	class SettingConditionIsEmergencySwitchOn : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::Proto::EmergencySwitchType _emergencySwitchType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISEMERGENCYSWITCHON__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISEMERGENCYSWITCHON_CLEAR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISEMERGENCYSWITCHON_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISEMERGENCYSWITCHON_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
