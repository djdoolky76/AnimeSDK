#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERINGLAYERMASKATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14EE9580)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int RenderingLayerMaskAttribute_TypeDefinitionIndex = 48338;

	class RenderingLayerMaskAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Int32 renderingLayerMask; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERINGLAYERMASKATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
