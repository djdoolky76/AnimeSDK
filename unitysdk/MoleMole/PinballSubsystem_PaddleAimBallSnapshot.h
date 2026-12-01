#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HCGPJGBFIAC;

#define MOLEMOLE_PINBALLSUBSYSTEM_PADDLEAIMBALLSNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0x3E7020)

namespace MoleMole
{
	inline static constexpr unsigned int PinballSubsystem_PaddleAimBallSnapshot_TypeDefinitionIndex = 69723;

	struct alignas(8) PinballSubsystem_PaddleAimBallSnapshot
	{
		::HCGPJGBFIAC* Ball; // 0x10
		::UnityEngine::Vector3 Center; // 0x18

		::System::Void _ctor(::HCGPJGBFIAC* ball, ::UnityEngine::Vector3 center)
		{
			return ((::System::Void(*)(::PVOID, ::HCGPJGBFIAC*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_PADDLEAIMBALLSNAPSHOT__CTOR_OFFSET))(this, ball, center);
		}
	};
}
