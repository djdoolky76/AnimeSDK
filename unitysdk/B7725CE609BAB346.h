#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/MemoryInfo.h"

#define B7725CE609BAB346_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x98C8FD0)
#define B7725CE609BAB346__CTOR_OFFSET UNITYSDK_OFFSET(0x98C9120)

inline static constexpr unsigned int B7725CE609BAB346_TypeDefinitionIndex = 22062;

class B7725CE609BAB346
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7725CE609BAB346__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::MemoryInfo& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::MemoryInfo&))((::PBYTE)hIl2Cpp + B7725CE609BAB346_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
