#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

#define E1647355647D9499_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD45EDC0)
#define E1647355647D9499__CTOR_OFFSET UNITYSDK_OFFSET(0xD45EDE0)

inline static constexpr unsigned int E1647355647D9499_TypeDefinitionIndex = 18538;

class E1647355647D9499
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1647355647D9499__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle&))((::PBYTE)hIl2Cpp + E1647355647D9499_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
