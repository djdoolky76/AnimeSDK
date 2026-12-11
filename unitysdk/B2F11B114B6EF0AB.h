#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/FrameSequencerAnimationState.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B2F11B114B6EF0AB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC14FC40)
#define B2F11B114B6EF0AB__CTOR_OFFSET UNITYSDK_OFFSET(0xC14FC30)

inline static constexpr unsigned int B2F11B114B6EF0AB_TypeDefinitionIndex = 11741;

struct alignas(4) B2F11B114B6EF0AB
{
	::miHoYo::HYG::FrameSequencerAnimationState EDF47656FE384FB8; // 0x10

	::System::Void _ctor(::miHoYo::HYG::FrameSequencerAnimationState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FrameSequencerAnimationState))((::PBYTE)hIl2Cpp + B2F11B114B6EF0AB__CTOR_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B2F11B114B6EF0AB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
