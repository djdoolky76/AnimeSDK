#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/EGradeEnum.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class BaseSettingEntry; }
namespace miHoYo::HYG { class PlayerGraphicsSettingGradeData; }

#define MIHOYO_HYG_PLAYERGRAPHICSSETTINGS_GETENTRYGRADE_OFFSET UNITYSDK_OFFSET(0xA66F1C0)
#define MIHOYO_HYG_PLAYERGRAPHICSSETTINGS_GETENTRY_OFFSET UNITYSDK_OFFSET(0xA66F370)
#define MIHOYO_HYG_PLAYERGRAPHICSSETTINGS_ISENTRYINGRADE_OFFSET UNITYSDK_OFFSET(0xA66EF20)
#define MIHOYO_HYG_PLAYERGRAPHICSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xA66EDA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerGraphicsSettings_TypeDefinitionIndex = 25516;

	class PlayerGraphicsSettings : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::BaseSettingEntry*>* entries; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::PlayerGraphicsSettingGradeData*>* gradeDatas; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERGRAPHICSSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Boolean IsEntryInGrade(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERGRAPHICSSETTINGS_ISENTRYINGRADE_OFFSET))(this, EEF4D13DCBD0B84E);
		}

		::System::Int32 GetEntryGrade(::miHoYo::HYG::EGradeEnum E6C67BA6E7C89348, ::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::EGradeEnum, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERGRAPHICSSETTINGS_GETENTRYGRADE_OFFSET))(this, E6C67BA6E7C89348, EEF4D13DCBD0B84E);
		}

		::miHoYo::HYG::BaseSettingEntry* GetEntry(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E)
		{
			return ((::miHoYo::HYG::BaseSettingEntry*(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERGRAPHICSSETTINGS_GETENTRY_OFFSET))(this, EEF4D13DCBD0B84E);
		}
	};
}
