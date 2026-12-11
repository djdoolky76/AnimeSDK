#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/Universal/RenderObjects_RenderObjectsSettings_OverrideMaterialMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/CompareFunction.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Experimental::Rendering::Universal { class RenderObjects_CustomCameraSettings; }
namespace UnityEngine::Experimental::Rendering::Universal { class RenderObjects_FilterSettings; }
namespace UnityEngine::Rendering::Universal { class StencilStateData; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTS_RENDEROBJECTSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EA1F80)

namespace UnityEngine::Experimental::Rendering::Universal
{
	inline static constexpr unsigned int RenderObjects_RenderObjectsSettings_TypeDefinitionIndex = 48236;

	class RenderObjects_RenderObjectsSettings : public ::System::Object
	{
	public:
		::System::String* passTag; // 0x10
		::UnityEngine::Rendering::Universal::RenderPassEvent Event; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Experimental::Rendering::Universal::RenderObjects_FilterSettings* filterSettings; // 0x20
		::UnityEngine::Material* overrideMaterial; // 0x28
		::System::Int32 overrideMaterialPassIndex; // 0x30
		::System::Byte _padding1[0x4];
		::UnityEngine::Shader* overrideShader; // 0x38
		::System::Int32 overrideShaderPassIndex; // 0x40
		::UnityEngine::Experimental::Rendering::Universal::RenderObjects_RenderObjectsSettings_OverrideMaterialMode overrideMode; // 0x44
		::System::Boolean overrideDepthState; // 0x48
		::System::Byte _padding2[0x3];
		::UnityEngine::Rendering::CompareFunction depthCompareFunction; // 0x4C
		::System::Boolean enableWrite; // 0x50
		::System::Byte _padding3[0x7];
		::UnityEngine::Rendering::Universal::StencilStateData* stencilSettings; // 0x58
		::UnityEngine::Experimental::Rendering::Universal::RenderObjects_CustomCameraSettings* cameraSettings; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTS_RENDEROBJECTSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
