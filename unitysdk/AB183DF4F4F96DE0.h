#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DynamicMask.h"

#define AB183DF4F4F96DE0_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAF727B0)
#define AB183DF4F4F96DE0__CTOR_OFFSET UNITYSDK_OFFSET(0xAF72810)

inline static constexpr unsigned int AB183DF4F4F96DE0_TypeDefinitionIndex = 5625;

class AB183DF4F4F96DE0
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB183DF4F4F96DE0__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::DOAnimation::DynamicMask& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::DOAnimation::DynamicMask&))((::PBYTE)hIl2Cpp + AB183DF4F4F96DE0_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
