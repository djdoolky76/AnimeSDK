#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofFocalLengthSource.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DIAPHRAGMDOFFOCALLENGTHSOURCEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x20014540)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DiaphragmDofFocalLengthSourceParameter_TypeDefinitionIndex = 27452;

	class DiaphragmDofFocalLengthSourceParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::DiaphragmDofFocalLengthSource value, ::System::Boolean overrideState)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DiaphragmDofFocalLengthSource, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DIAPHRAGMDOFFOCALLENGTHSOURCEPARAMETER__CTOR_OFFSET))(this, value, overrideState);
		}
	};
}
