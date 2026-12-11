#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"

#define AE2485BCA24EEFEA_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCBA8C70)
#define AE2485BCA24EEFEA__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA8C90)

inline static constexpr unsigned int AE2485BCA24EEFEA_TypeDefinitionIndex = 15542;

class AE2485BCA24EEFEA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE2485BCA24EEFEA__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::InteractionHandle& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::InteractionHandle&))((::PBYTE)hIl2Cpp + AE2485BCA24EEFEA_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
