#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceTriggerManager_SuspendedPerformHandle.h"

#define A85B67DF4B5EE2A3_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAB009F0)
#define A85B67DF4B5EE2A3__CTOR_OFFSET UNITYSDK_OFFSET(0xAB009E0)

inline static constexpr unsigned int A85B67DF4B5EE2A3_TypeDefinitionIndex = 4087;

class A85B67DF4B5EE2A3
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A85B67DF4B5EE2A3__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Performance::PerformanceTriggerManager_SuspendedPerformHandle& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Performance::PerformanceTriggerManager_SuspendedPerformHandle&))((::PBYTE)hIl2Cpp + A85B67DF4B5EE2A3_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
