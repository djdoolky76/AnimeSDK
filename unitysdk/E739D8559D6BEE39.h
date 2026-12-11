#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B38962169341B63D.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define E739D8559D6BEE39_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB3A28D0)
#define E739D8559D6BEE39__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A28E0)

inline static constexpr unsigned int E739D8559D6BEE39_TypeDefinitionIndex = 7328;

class E739D8559D6BEE39
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E739D8559D6BEE39__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::B38962169341B63D& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::B38962169341B63D&))((::PBYTE)hIl2Cpp + E739D8559D6BEE39_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
