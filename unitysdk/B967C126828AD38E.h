#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentSpawnerName.h"

#define B967C126828AD38E_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB884650)
#define B967C126828AD38E__CTOR_OFFSET UNITYSDK_OFFSET(0xB8846A0)

inline static constexpr unsigned int B967C126828AD38E_TypeDefinitionIndex = 9200;

class B967C126828AD38E
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B967C126828AD38E__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::AI::WorldIncidentSpawnerName& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::AI::WorldIncidentSpawnerName&))((::PBYTE)hIl2Cpp + B967C126828AD38E_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
