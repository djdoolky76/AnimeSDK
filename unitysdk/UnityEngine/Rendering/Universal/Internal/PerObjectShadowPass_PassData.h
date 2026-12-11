#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/PerObjectShadowDrawingSettings.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E61690)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PerObjectShadowPass_PassData_TypeDefinitionIndex = 48036;

	class PerObjectShadowPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 lightDirection; // 0x10
		::System::Boolean isReflectionCamera; // 0x1C
		::System::Boolean isDirectionalLight; // 0x1D
		::System::Byte _padding0[0x2];
		::UnityEngine::Rendering::PerObjectShadowDrawingSettings drawingSettings; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle shadowAtlas; // 0x58
		::UnityEngine::Vector4 shadowBias; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
