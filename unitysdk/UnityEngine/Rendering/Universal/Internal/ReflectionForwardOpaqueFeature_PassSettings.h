#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D68C00)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ReflectionForwardOpaqueFeature_PassSettings_TypeDefinitionIndex = 47473;

	class ReflectionForwardOpaqueFeature_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::LayerMask layerMask; // 0x10
		::System::UInt32 renderingLayer; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
