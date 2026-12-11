#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/AbilityBehaviorSettings.h"

#define ECFA90A31CE340B5_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9C110F0)
#define ECFA90A31CE340B5__CTOR_OFFSET UNITYSDK_OFFSET(0x9C110E0)

inline static constexpr unsigned int ECFA90A31CE340B5_TypeDefinitionIndex = 22483;

class ECFA90A31CE340B5
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFA90A31CE340B5__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::GameplayAbilities::AbilityBehaviorSettings& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::GameplayAbilities::AbilityBehaviorSettings&))((::PBYTE)hIl2Cpp + ECFA90A31CE340B5_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
