#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ActivityTrackingCancelCondition.h"

#define REACHAREACANCELCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xA748580)

inline static constexpr unsigned int ReachAreaCancelCondition_TypeDefinitionIndex = 2855;

class ReachAreaCancelCondition : public ::ActivityTrackingCancelCondition
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REACHAREACANCELCONDITION__CTOR_OFFSET))(this);
	}
};
