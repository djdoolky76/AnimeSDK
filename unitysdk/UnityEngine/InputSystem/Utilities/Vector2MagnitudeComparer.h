#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define UNITYENGINE_INPUTSYSTEM_UTILITIES_VECTOR2MAGNITUDECOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x14BF2CF0)

namespace UnityEngine::InputSystem::Utilities
{
	inline static constexpr unsigned int Vector2MagnitudeComparer_TypeDefinitionIndex = 51613;

	struct alignas(4) Vector2MagnitudeComparer
	{
		::System::Int32 Compare(::UnityEngine::Vector2 EFF1A49B2A0B062F, ::UnityEngine::Vector2 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_VECTOR2MAGNITUDECOMPARER_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
