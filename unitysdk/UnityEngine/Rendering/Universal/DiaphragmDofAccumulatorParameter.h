#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofAccumulator.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DIAPHRAGMDOFACCUMULATORPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x200144A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DiaphragmDofAccumulatorParameter_TypeDefinitionIndex = 27346;

	class DiaphragmDofAccumulatorParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::DiaphragmDofAccumulator value, ::System::Boolean overrideState)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DiaphragmDofAccumulator, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DIAPHRAGMDOFACCUMULATORPARAMETER__CTOR_OFFSET))(this, value, overrideState);
		}
	};
}
