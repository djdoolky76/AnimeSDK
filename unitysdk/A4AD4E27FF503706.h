#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/FinePlaceBoard.h"

#define A4AD4E27FF503706_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9BAF710)
#define A4AD4E27FF503706__CTOR_OFFSET UNITYSDK_OFFSET(0x9BAF700)

inline static constexpr unsigned int A4AD4E27FF503706_TypeDefinitionIndex = 22366;

class A4AD4E27FF503706
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4AD4E27FF503706__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::FinePlaceBoard& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::FinePlaceBoard&))((::PBYTE)hIl2Cpp + A4AD4E27FF503706_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
