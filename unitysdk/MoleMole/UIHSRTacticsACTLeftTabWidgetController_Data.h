#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MOLEMOLE_UIHSRTACTICSACTLEFTTABWIDGETCONTROLLER_DATA_GET_ISALLFINISHED_OFFSET UNITYSDK_OFFSET(0x8855E0)
#define MOLEMOLE_UIHSRTACTICSACTLEFTTABWIDGETCONTROLLER_DATA_GET_ISALLREACHEDSS_OFFSET UNITYSDK_OFFSET(0x8856A0)
#define MOLEMOLE_UIHSRTACTICSACTLEFTTABWIDGETCONTROLLER_DATA_GET_ISALLREACHEDS_OFFSET UNITYSDK_OFFSET(0x885640)
#define MOLEMOLE_UIHSRTACTICSACTLEFTTABWIDGETCONTROLLER_DATA_GET_ISEASYFINISHED_OFFSET UNITYSDK_OFFSET(0x816240)
#define MOLEMOLE_UIHSRTACTICSACTLEFTTABWIDGETCONTROLLER_DATA_GET_ISHARDFINISHED_OFFSET UNITYSDK_OFFSET(0x8855D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsACTLeftTabWidgetController_Data_TypeDefinitionIndex = 56646;

	struct alignas(8) UIHSRTacticsACTLeftTabWidgetController_Data
	{
		::System::Int32 LevelIndex; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* Name; // 0x18
		::System::Int32 ACTLevelID; // 0x20
		::System::Int32 EasyQuestID; // 0x24
		::System::Int32 HardQuestID; // 0x28
		::System::Boolean UnLocked; // 0x2C
		::System::Boolean EasyUnlocked; // 0x2D
		::System::Boolean HardUnlocked; // 0x2E
		::System::Byte _padding1[0x1];
		::MoleMole::Level::RatingType EasyRank; // 0x30
		::MoleMole::Level::RatingType HardRank; // 0x34

		::System::Boolean get_IsEasyFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTLEFTTABWIDGETCONTROLLER_DATA_GET_ISEASYFINISHED_OFFSET))(this);
		}

		::System::Boolean get_IsHardFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTLEFTTABWIDGETCONTROLLER_DATA_GET_ISHARDFINISHED_OFFSET))(this);
		}

		::System::Boolean get_IsAllFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTLEFTTABWIDGETCONTROLLER_DATA_GET_ISALLFINISHED_OFFSET))(this);
		}

		::System::Boolean get_IsAllReachedS()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTLEFTTABWIDGETCONTROLLER_DATA_GET_ISALLREACHEDS_OFFSET))(this);
		}

		::System::Boolean get_IsAllReachedSS()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTLEFTTABWIDGETCONTROLLER_DATA_GET_ISALLREACHEDSS_OFFSET))(this);
		}
	};
}
