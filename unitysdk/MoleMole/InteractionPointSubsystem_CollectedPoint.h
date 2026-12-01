#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPMMFBEDELJ.h"
#include "unitysdk/KKCMDLBBGGP.h"
#include "unitysdk/System/ValueType.h"

#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_COLLECTEDPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x86FAB0)

namespace MoleMole
{
	inline static constexpr unsigned int InteractionPointSubsystem_CollectedPoint_TypeDefinitionIndex = 85964;

	struct alignas(4) InteractionPointSubsystem_CollectedPoint
	{
		::KKCMDLBBGGP SourceType; // 0x10
		::System::Byte _padding0[0x4];
		::GPMMFBEDELJ Candidate; // 0x18
		::System::Single CameraDistance; // 0x30

		::System::Void _ctor(::KKCMDLBBGGP sourceType, ::GPMMFBEDELJ candidate, ::System::Single cameraDistance)
		{
			return ((::System::Void(*)(::PVOID, ::KKCMDLBBGGP, ::GPMMFBEDELJ, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_COLLECTEDPOINT__CTOR_OFFSET))(this, sourceType, candidate, cameraDistance);
		}
	};
}
