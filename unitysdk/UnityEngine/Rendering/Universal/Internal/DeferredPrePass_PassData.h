#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFC0B0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DeferredPrePass_PassData_TypeDefinitionIndex = 47798;

	class DeferredPrePass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* material; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depth; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle gbuffer0; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEFERREDPREPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
