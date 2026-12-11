#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class BakeBillboard_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_SELECTIONEMISSIONPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFEA00)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BakeBillboard_SelectionEmissionPass_PassData_TypeDefinitionIndex = 48394;

	class BakeBillboard_SelectionEmissionPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* material; // 0x10
		::UnityEngine::Rendering::Universal::BakeBillboard_PassSettings* passSettings; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle mask; // 0x28
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraColor; // 0x30
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle rendererListHandle; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_SELECTIONEMISSIONPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
