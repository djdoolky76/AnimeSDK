#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_OPAQUEALPHAPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC7C70)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OpaqueAlphaFeature_OpaqueAlphaPass_PassData_TypeDefinitionIndex = 47697;

	class OpaqueAlphaFeature_OpaqueAlphaPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* material; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraColor; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OPAQUEALPHAFEATURE_OPAQUEALPHAPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
