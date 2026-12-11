#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionPolicySetting.h"

#define E6A6D5541970EF45_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9C34800)
#define E6A6D5541970EF45__CTOR_OFFSET UNITYSDK_OFFSET(0x9C347F0)

inline static constexpr unsigned int E6A6D5541970EF45_TypeDefinitionIndex = 22512;

class E6A6D5541970EF45
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E6A6D5541970EF45__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::InteractionPolicySetting& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::InteractionPolicySetting&))((::PBYTE)hIl2Cpp + E6A6D5541970EF45_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
