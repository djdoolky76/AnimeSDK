#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityInputBindingDefinition.h"

#define FF168447B6F7784C_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC440EC0)
#define FF168447B6F7784C__CTOR_OFFSET UNITYSDK_OFFSET(0xC440EB0)

inline static constexpr unsigned int FF168447B6F7784C_TypeDefinitionIndex = 12944;

class FF168447B6F7784C
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF168447B6F7784C__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityInputBindingDefinition& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityInputBindingDefinition&))((::PBYTE)hIl2Cpp + FF168447B6F7784C_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
