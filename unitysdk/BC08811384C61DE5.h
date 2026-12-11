#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

#define BC08811384C61DE5_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xADB9140)
#define BC08811384C61DE5__CTOR_OFFSET UNITYSDK_OFFSET(0xADB9150)

inline static constexpr unsigned int BC08811384C61DE5_TypeDefinitionIndex = 5203;

class BC08811384C61DE5
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC08811384C61DE5__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::GameSceneAccessor& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::GameSceneAccessor&))((::PBYTE)hIl2Cpp + BC08811384C61DE5_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
