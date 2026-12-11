#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityStopHandler.h"

#define A572500DCB6DCFB3_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9C8A460)
#define A572500DCB6DCFB3__CTOR_OFFSET UNITYSDK_OFFSET(0x9C8A470)

inline static constexpr unsigned int A572500DCB6DCFB3_TypeDefinitionIndex = 22690;

class A572500DCB6DCFB3
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A572500DCB6DCFB3__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityStopHandler& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityStopHandler&))((::PBYTE)hIl2Cpp + A572500DCB6DCFB3_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
