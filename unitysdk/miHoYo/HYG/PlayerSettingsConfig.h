#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class BaseSettingEntry; }
namespace miHoYo::HYG { class PlayerSettingsOverride; }
namespace miHoYo::HYG { class SettingsConditionBool; }

#define MIHOYO_HYG_PLAYERSETTINGSCONFIG_GETENTRY_OFFSET UNITYSDK_OFFSET(0xAE357D0)
#define MIHOYO_HYG_PLAYERSETTINGSCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE35930)
#define MIHOYO_HYG_PLAYERSETTINGSCONFIG_INITOVERRIDE_OFFSET UNITYSDK_OFFSET(0xAE35010)
#define MIHOYO_HYG_PLAYERSETTINGSCONFIG_INIT_OFFSET UNITYSDK_OFFSET(0xAE34EA0)
#define MIHOYO_HYG_PLAYERSETTINGSCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAE356B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerSettingsConfig_TypeDefinitionIndex = 5391;

	class PlayerSettingsConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::PlayerSettingsOverride*>* Overrides; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::BaseSettingEntry*>* Entries; // 0x18
		::miHoYo::HYG::SettingsConditionBool* IneligibleModelsCondition; // 0x20
		::System::Int32 defaultLodBias; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERSETTINGSCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERSETTINGSCONFIG_INIT_OFFSET))(this);
		}

		::miHoYo::HYG::BaseSettingEntry* GetEntry(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E)
		{
			return ((::miHoYo::HYG::BaseSettingEntry*(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERSETTINGSCONFIG_GETENTRY_OFFSET))(this, EEF4D13DCBD0B84E);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERSETTINGSCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void InitOverride()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERSETTINGSCONFIG_INITOVERRIDE_OFFSET))(this);
		}
	};
}
