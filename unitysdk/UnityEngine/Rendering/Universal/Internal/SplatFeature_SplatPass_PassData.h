#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine::Rendering::Universal::Internal { class SplatFeature_SplatPass_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E606A0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SplatFeature_SplatPass_PassData_TypeDefinitionIndex = 48027;

	class SplatFeature_SplatPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::SplatFeature_SplatPass_PassSettings* settings; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle rendererList; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle splatHeight; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
