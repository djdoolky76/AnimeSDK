#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/AttachmentDescriptor.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredLights; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredShadingRenderPass_RenderPassData; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredShadingRenderPass_Settings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_CONFIGURERENDERPASS_OFFSET UNITYSDK_OFFSET(0x14D59B60)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_CONFIGURERESOURCES_OFFSET UNITYSDK_OFFSET(0x14D5A0A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D59B30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14D5AAB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_RECORDRENDERPASS_OFFSET UNITYSDK_OFFSET(0x14D59DF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D59DE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5AA30)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileDeferredShadingRenderPass_TypeDefinitionIndex = 47425;

	class MobileDeferredShadingRenderPass
	{
	public:
		::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* m_DeferredLights; // 0xF8
		::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingRenderPass_Settings* m_Settings; // 0x100

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS__CTOR_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_DISPOSE_OFFSET))(this);
		}

		static ::System::Void ConfigureRenderPass(::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingRenderPass_RenderPassData* AB574096EC6CB492, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor> B6F00493429FE827)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingRenderPass_RenderPassData*, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_CONFIGURERENDERPASS_OFFSET))(AB574096EC6CB492, B6F00493429FE827);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* E7D9129CAB425F05, ::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingRenderPass_Settings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights*, ::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingRenderPass_Settings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_SETUP_OFFSET))(this, E7D9129CAB425F05, A2EE92131F221271);
		}

		::System::Void RecordRenderPass(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingRenderPass_RenderPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingRenderPass_RenderPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_RECORDRENDERPASS_OFFSET))(this, BBB5C00340068E9A, FFBFD5E0390522F2, AD7AA10367CB85EB, EF964BCCCCCC3214, AB574096EC6CB492);
		}

		::System::Void ConfigureResources(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingRenderPass_RenderPassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingRenderPass_RenderPassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_CONFIGURERESOURCES_OFFSET))(this, BBB5C00340068E9A, FFBFD5E0390522F2, AD7AA10367CB85EB, EF964BCCCCCC3214, AB574096EC6CB492);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingRenderPass_RenderPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::MobileDeferredShadingRenderPass_RenderPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEDEFERREDSHADINGRENDERPASS_EXECUTEPASS_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
