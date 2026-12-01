#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofScatterMode.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DIAPHRAGMDOFSCATTERMODEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x1DF683B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DiaphragmDofScatterModeParameter_TypeDefinitionIndex = 27784;

	class DiaphragmDofScatterModeParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode value, ::System::Boolean overrideState)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DIAPHRAGMDOFSCATTERMODEPARAMETER__CTOR_OFFSET))(this, value, overrideState);
		}
	};
}
