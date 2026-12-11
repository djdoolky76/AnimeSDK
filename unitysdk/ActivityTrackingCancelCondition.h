#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define ACTIVITYTRACKINGCANCELCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF7A5E0)
#define ACTIVITYTRACKINGCANCELCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xBF7A5D0)

inline static constexpr unsigned int ActivityTrackingCancelCondition_TypeDefinitionIndex = 11227;

class ActivityTrackingCancelCondition : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGCANCELCONDITION__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGCANCELCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
