#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define ACTIVITYTRACKINGNODEBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBED050)
#define ACTIVITYTRACKINGNODEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBED0F0)

inline static constexpr unsigned int ActivityTrackingNodeBase_TypeDefinitionIndex = 10328;

class ActivityTrackingNodeBase : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGNODEBASE__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + ACTIVITYTRACKINGNODEBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
