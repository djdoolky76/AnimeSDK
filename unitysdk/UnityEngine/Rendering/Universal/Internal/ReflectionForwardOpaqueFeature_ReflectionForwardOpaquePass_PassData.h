#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D692D0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ReflectionForwardOpaqueFeature_ReflectionForwardOpaquePass_PassData_TypeDefinitionIndex = 47470;

	class ReflectionForwardOpaqueFeature_ReflectionForwardOpaquePass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle color; // 0x4B8
		::UnityEngine::Rendering::DrawingSettings drawingSettings; // 0x4C0
		::UnityEngine::Rendering::FilteringSettings filteringSettings; // 0x584
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depth; // 0x59C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONFORWARDOPAQUEFEATURE_REFLECTIONFORWARDOPAQUEPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
