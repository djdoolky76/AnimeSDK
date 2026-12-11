#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal { class DecalDrawGBufferSystem; }
namespace UnityEngine::Rendering::Universal { class DecalScreenSpaceSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14F12CA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalGBufferRenderPass_PassData_TypeDefinitionIndex = 48452;

	class DecalGBufferRenderPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DecalScreenSpaceSettings* settings; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* shaderTagIdList; // 0x18
		::UnityEngine::Rendering::Universal::RenderingData renderingData; // 0x20
		::UnityEngine::Rendering::Universal::DecalDrawGBufferSystem* drawSystem; // 0x4C8
		::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* gbuffers; // 0x4D0
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depth; // 0x4D8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle gbuffer1; // 0x4E0
		::UnityEngine::Rendering::FilteringSettings filteringSettings; // 0x4E8
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle gbuffer2; // 0x500
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle normal; // 0x508
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle gbuffer3; // 0x510
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle gbuffer0; // 0x518

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALGBUFFERRENDERPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
