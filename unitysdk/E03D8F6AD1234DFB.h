#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/MoveTransitionEntry.h"

#define E03D8F6AD1234DFB_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8D36930)
#define E03D8F6AD1234DFB__CTOR_OFFSET UNITYSDK_OFFSET(0x8D369D0)

inline static constexpr unsigned int E03D8F6AD1234DFB_TypeDefinitionIndex = 21077;

class E03D8F6AD1234DFB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E03D8F6AD1234DFB__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::DOAnimation::MoveTransitionEntry& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::DOAnimation::MoveTransitionEntry&))((::PBYTE)hIl2Cpp + E03D8F6AD1234DFB_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
