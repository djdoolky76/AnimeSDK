#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_DepthHistoryPass_PassData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DEPTHHISTORYPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14DF4D80)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DEPTHHISTORYPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DF4B00)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DEPTHHISTORYPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DF45F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DEPTHHISTORYPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DF45E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DEPTHHISTORYPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DF4D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DEPTHHISTORYPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD7BB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_DepthHistoryPass_TypeDefinitionIndex = 47773;

	class GPUParticleFeature_DepthHistoryPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet_s_executeFunc()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_DepthHistoryPass_TypeDefinitionIndex)->GetStaticField(0x296B0, 2);
		}
		static ::System::Int32* StaticGet__Source()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_DepthHistoryPass_TypeDefinitionIndex)->GetStaticField(0xB770, 1);
		}
		static ::System::Int32* StaticGet__CameraDepthHistory_x16()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_DepthHistoryPass_TypeDefinitionIndex)->GetStaticField(0xB774, 1);
		}
		::UnityEngine::Material* _material; // 0xE0

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent A3DA064097170586, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DEPTHHISTORYPASS__CTOR_OFFSET))(this, A3DA064097170586, E72BDBB74FF9E4A2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DEPTHHISTORYPASS__CCTOR_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DEPTHHISTORYPASS_SETUP_OFFSET))(this, B81365029BF3C26C);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DEPTHHISTORYPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute(::UnityEngine::Rendering::Universal::GPUParticleFeature_DepthHistoryPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_DepthHistoryPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DEPTHHISTORYPASS_EXECUTE_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DEPTHHISTORYPASS_EXECUTE_1_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
