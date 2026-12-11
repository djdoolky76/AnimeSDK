#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointIndex.h"

#define E97F96FD04E35600_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC2C0FA0)
#define E97F96FD04E35600__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C0F90)

inline static constexpr unsigned int E97F96FD04E35600_TypeDefinitionIndex = 12173;

class E97F96FD04E35600
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E97F96FD04E35600__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::CreaturePointIndex& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::CreaturePointIndex&))((::PBYTE)hIl2Cpp + E97F96FD04E35600_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
