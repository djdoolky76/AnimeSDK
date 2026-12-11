#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"

#define AD8DE6246D7A5FD5_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC42AD90)
#define AD8DE6246D7A5FD5__CTOR_OFFSET UNITYSDK_OFFSET(0xC42ADE0)

inline static constexpr unsigned int AD8DE6246D7A5FD5_TypeDefinitionIndex = 12890;

class AD8DE6246D7A5FD5
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD8DE6246D7A5FD5__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName&))((::PBYTE)hIl2Cpp + AD8DE6246D7A5FD5_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
