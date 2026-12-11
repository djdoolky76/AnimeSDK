#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_DrawPassSettings; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_DrawPass_PassData; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_ParticleData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS_CAMERABUFFERSETUP_OFFSET UNITYSDK_OFFSET(0x14DEB7D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DDE930)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14DEC840)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DEB980)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DEA520)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DDD1E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DEC850)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDD110)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_DrawPass_TypeDefinitionIndex = 47762;

	class GPUParticleFeature_DrawPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet_s_executeFunc()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_DrawPass_TypeDefinitionIndex)->GetStaticField(0x297D0, 2);
		}
		::UnityEngine::Rendering::Universal::GPUParticleFeature_DrawPassSettings* _drawSettings; // 0xE0
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* _particleData; // 0xE8
		::System::Int32 _index; // 0xF0

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS__CCTOR_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* EA89E76CD2CBD14B, ::System::Int32 A49D34EC4D431153, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::Universal::GPUParticleFeature_DrawPassSettings* FE176CA2515D2390)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::System::Int32, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::GPUParticleFeature_DrawPassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS_SETUP_OFFSET))(this, EA89E76CD2CBD14B, A49D34EC4D431153, E69733F733EB6B08, FE176CA2515D2390);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute(::UnityEngine::Rendering::Universal::GPUParticleFeature_DrawPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_DrawPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS_EXECUTE_OFFSET))(AB86B43DFE29D347, B3A520062982CAA4);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle CameraBufferSetup(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder& FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& B8D498C47B287F78, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS_CAMERABUFFERSETUP_OFFSET))(this, FFBFD5E0390522F2, B8D498C47B287F78, B47406B3403FBBD5, E004F88A6FE0D102);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS_EXECUTE_1_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
