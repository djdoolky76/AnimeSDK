#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class SimpleGoalInfo;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define LOCKPERFORMANCEAIINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADE0B0)

inline static constexpr unsigned int LockPerformanceAIInfo_TypeDefinitionIndex = 2354;

class LockPerformanceAIInfo : public ::System::Object
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isForbiddenNpcConfigVar; // 0x10
	::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>* assignedGoalList; // 0x18
	::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* goalList; // 0x20
	::SimpleGoalInfo* simpleGoalInfo; // 0x28
	::System::Boolean isDisableInstantFeedback; // 0x30
	::System::Boolean isAssignGoalList; // 0x31

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKPERFORMANCEAIINFO__CTOR_OFFSET))(this);
	}
};
