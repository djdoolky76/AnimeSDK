#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/CopyFeature_CopyMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Downsampling.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UniversalRenderer_EColorFrameResources.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UniversalRenderer_EDepthFrameResources.h"

namespace System { class String; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF0560)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int CopyFeature_PassSettings_TypeDefinitionIndex = 48362;

	class CopyFeature_PassSettings : public ::System::Object
	{
	public:
		::System::String* passTag; // 0x10
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x18
		::System::Int32 offset; // 0x1C
		::UnityEngine::Shader* samplingShader; // 0x20
		::UnityEngine::Shader* blitShader; // 0x28
		::UnityEngine::Shader* copyDepthShader; // 0x30
		::UnityEngine::Rendering::Universal::Internal::CopyFeature_CopyMode copyMode; // 0x38
		::UnityEngine::Rendering::Universal::Downsampling downsampling; // 0x3C
		::UnityEngine::Rendering::Universal::UniversalRenderer_EColorFrameResources colorOutput; // 0x40
		::UnityEngine::Rendering::Universal::UniversalRenderer_EDepthFrameResources depthOutput; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
