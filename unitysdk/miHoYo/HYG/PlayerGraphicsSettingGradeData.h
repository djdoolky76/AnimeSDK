#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EGradeEnum.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class EntryGrade; }

#define MIHOYO_HYG_PLAYERGRAPHICSSETTINGGRADEDATA_GETENTRYGRADE_OFFSET UNITYSDK_OFFSET(0x8C8F160)
#define MIHOYO_HYG_PLAYERGRAPHICSSETTINGGRADEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8C8F0B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerGraphicsSettingGradeData_TypeDefinitionIndex = 20848;

	class PlayerGraphicsSettingGradeData : public ::System::Object
	{
	public:
		::miHoYo::HYG::EGradeEnum level; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::EntryGrade*>* grades; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERGRAPHICSSETTINGGRADEDATA__CTOR_OFFSET))(this);
		}

		::System::Int32 GetEntryGrade(::miHoYo::HYG::ESettingEntryType F58CEA64C57DCAE8)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERGRAPHICSSETTINGGRADEDATA_GETENTRYGRADE_OFFSET))(this, F58CEA64C57DCAE8);
		}
	};
}
