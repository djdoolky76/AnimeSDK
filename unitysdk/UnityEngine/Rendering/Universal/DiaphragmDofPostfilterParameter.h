#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofPostfilter.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DIAPHRAGMDOFPOSTFILTERPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x1ED2F2E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DiaphragmDofPostfilterParameter_TypeDefinitionIndex = 26986;

	class DiaphragmDofPostfilterParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::DiaphragmDofPostfilter value, ::System::Boolean overrideState)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DiaphragmDofPostfilter, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DIAPHRAGMDOFPOSTFILTERPARAMETER__CTOR_OFFSET))(this, value, overrideState);
		}
	};
}
