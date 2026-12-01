#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECLLFANDKGA.h"
#include "unitysdk/System/ValueType.h"

#define MOLEMOLE_PINBALLSUBSYSTEM_PINBALLCOLLISIONCAPABILITY_CANHIT_OFFSET UNITYSDK_OFFSET(0x83B770)

namespace MoleMole
{
	inline static constexpr unsigned int PinballSubsystem_PinballCollisionCapability_TypeDefinitionIndex = 69719;

	struct alignas(4) PinballSubsystem_PinballCollisionCapability
	{
		::System::Boolean CanHitBall; // 0x10
		::System::Boolean CanHitTarget; // 0x11
		::System::Boolean CanHitWall; // 0x12
		::System::Boolean CanHitPaddle; // 0x13
		::System::Boolean CanHitArea; // 0x14

		::System::Boolean CanHit(::ECLLFANDKGA targetKind)
		{
			return ((::System::Boolean(*)(::PVOID, ::ECLLFANDKGA))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_PINBALLCOLLISIONCAPABILITY_CANHIT_OFFSET))(this, targetKind);
		}
	};
}
