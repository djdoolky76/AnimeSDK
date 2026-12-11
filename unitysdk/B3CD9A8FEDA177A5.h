#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureMoveCommand.h"

#define B3CD9A8FEDA177A5_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8852F00)
#define B3CD9A8FEDA177A5__CTOR_OFFSET UNITYSDK_OFFSET(0x8853130)

inline static constexpr unsigned int B3CD9A8FEDA177A5_TypeDefinitionIndex = 19391;

class B3CD9A8FEDA177A5
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3CD9A8FEDA177A5__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::CreatureMoveCommand& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::CreatureMoveCommand&))((::PBYTE)hIl2Cpp + B3CD9A8FEDA177A5_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
