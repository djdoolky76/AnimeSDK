#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GOALSCOREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA963340)

inline static constexpr unsigned int GoalScoreData_TypeDefinitionIndex = 3661;

class GoalScoreData : public ::System::Object
{
public:
	::System::UInt64 exitConsiderationTimestamp; // 0x10
	::System::Boolean isPredicatesPassedLastTime; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 rank; // 0x1C
	::System::UInt64 enterExecutionTimestamp; // 0x20
	::System::UInt64 exitExecutionTimestamp; // 0x28
	::System::UInt64 enterConsiderationTimestamp; // 0x30
	::System::Single score; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOALSCOREDATA__CTOR_OFFSET))(this);
	}
};
