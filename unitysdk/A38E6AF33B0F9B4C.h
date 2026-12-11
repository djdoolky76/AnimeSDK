#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentArbiterName.h"

#define A38E6AF33B0F9B4C_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8595900)
#define A38E6AF33B0F9B4C__CTOR_OFFSET UNITYSDK_OFFSET(0x85958F0)

inline static constexpr unsigned int A38E6AF33B0F9B4C_TypeDefinitionIndex = 54;

class A38E6AF33B0F9B4C
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A38E6AF33B0F9B4C__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::AI::WorldIncidentArbiterName& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::AI::WorldIncidentArbiterName&))((::PBYTE)hIl2Cpp + A38E6AF33B0F9B4C_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
