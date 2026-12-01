#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ComponentMask.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_COMPONENTMASKPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x101CF5B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ComponentMaskParameter_TypeDefinitionIndex = 27760;

	class ComponentMaskParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::ComponentMask value, ::System::Boolean overrideState)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ComponentMask, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COMPONENTMASKPARAMETER__CTOR_OFFSET))(this, value, overrideState);
		}
	};
}
