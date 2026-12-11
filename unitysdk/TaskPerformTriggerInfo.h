#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PerformTriggerInfo;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define TASKPERFORMTRIGGERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC390EB0)

inline static constexpr unsigned int TaskPerformTriggerInfo_TypeDefinitionIndex = 12570;

class TaskPerformTriggerInfo : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::PerformTriggerInfo*>* triggerInfos; // 0x10
	::System::Boolean showBubble; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKPERFORMTRIGGERINFO__CTOR_OFFSET))(this);
	}
};
