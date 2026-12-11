#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/PlayerSettingsOverride_EOverrideEntryType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class BaseSettingEntry; }

#define MIHOYO_HYG_PLAYERSETTINGSOVERRIDE_OVERRIDEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4282D0)
#define MIHOYO_HYG_PLAYERSETTINGSOVERRIDE_OVERRIDEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC4283E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerSettingsOverride_OverrideEntry_TypeDefinitionIndex = 12885;

	class PlayerSettingsOverride_OverrideEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::PlayerSettingsOverride_EOverrideEntryType OverrideEntryType; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::BaseSettingEntry* Entry; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERSETTINGSOVERRIDE_OVERRIDEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERSETTINGSOVERRIDE_OVERRIDEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
