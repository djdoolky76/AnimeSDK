#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UniversalRenderer_EDepthFrameResources.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class CopyDepthPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14DBA550)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DBA3F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_GET_COPYTODEPTH_OFFSET UNITYSDK_OFFSET(0x14DBA3C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_GET_DESTINATION_OFFSET UNITYSDK_OFFSET(0x14DBA3E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_GET_MSSASAMPLES_OFFSET UNITYSDK_OFFSET(0x14DBAC20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x14DBB940)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_ONCAMERACLEANUP_OFFSET UNITYSDK_OFFSET(0x14DBB8D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0x14DBB610)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DBAC30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14DBAEE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_SETUP_1_OFFSET UNITYSDK_OFFSET(0x14DBB8C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DBB5F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_SET_COPYTODEPTH_OFFSET UNITYSDK_OFFSET(0x14DBB5E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_SET_DESTINATION_OFFSET UNITYSDK_OFFSET(0x14DBB7D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_SET_MSSASAMPLES_OFFSET UNITYSDK_OFFSET(0x14DBA3D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x14DBA3B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBB7E0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int CopyDepthPass_TypeDefinitionIndex = 47667;

	class CopyDepthPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xE0
		::UnityEngine::Material* m_CopyDepthMaterial; // 0xE8
		::UnityEngine::Rendering::RTHandle* _source_k__BackingField; // 0xF0
		::UnityEngine::Rendering::Universal::Internal::CopyDepthPass_PassData* m_PassData; // 0xF8
		::UnityEngine::Rendering::RTHandle* _destination_k__BackingField; // 0x100
		::UnityEngine::Rendering::Universal::UniversalRenderer_EDepthFrameResources m_DepthOutput; // 0x108
		::System::Boolean m_CopyResolvedDepth; // 0x10C
		::System::Boolean m_ShouldClear; // 0x10D
		::System::Boolean _CopyToDepth_k__BackingField; // 0x10E
		::System::Byte _padding0[0x1];
		::System::Int32 _MssaSamples_k__BackingField; // 0x110

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Material* F7FD18E74E83A910, ::System::Boolean B77C9119E737276D, ::System::Boolean E83AC6B08B2E94B0, ::System::Boolean A3465ADE42A4C06F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Material*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS__CTOR_OFFSET))(this, E69733F733EB6B08, F7FD18E74E83A910, B77C9119E737276D, E83AC6B08B2E94B0, A3465ADE42A4C06F);
		}

		::System::Void set_source(::UnityEngine::Rendering::RTHandle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_SET_SOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CopyToDepth()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_GET_COPYTODEPTH_OFFSET))(this);
		}

		::System::Void set_MssaSamples(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_SET_MSSASAMPLES_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::RTHandle* get_destination()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_GET_DESTINATION_OFFSET))(this);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Int32 get_MssaSamples()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_GET_MSSASAMPLES_OFFSET))(this);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void set_CopyToDepth(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_SET_COPYTODEPTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Setup(::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_SETUP_OFFSET))(this, FF234AD3F764F6AB, A5EC181AC2EC5E6E);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::Internal::CopyDepthPass_PassData* AB574096EC6CB492, ::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::Internal::CopyDepthPass_PassData*, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_EXECUTEPASS_OFFSET))(EFF8DE3240CAF48C, AB574096EC6CB492, BA7C6ED53DB25D8F, F8200853BC1864A9, FF234AD3F764F6AB, A5EC181AC2EC5E6E);
		}

		::System::Void set_destination(::UnityEngine::Rendering::RTHandle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_SET_DESTINATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& A5EC181AC2EC5E6E, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& FF234AD3F764F6AB, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_RENDER_OFFSET))(this, BBB5C00340068E9A, A5EC181AC2EC5E6E, FF234AD3F764F6AB, EF964BCCCCCC3214);
		}

		::System::Void Setup_1(::UnityEngine::Rendering::Universal::UniversalRenderer_EDepthFrameResources E8618484F4D80D70)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UniversalRenderer_EDepthFrameResources))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_SETUP_1_OFFSET))(this, E8618484F4D80D70);
		}

		::System::Void OnCameraCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_ONCAMERACLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::UnityEngine::Rendering::RTHandle* get_source()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYDEPTHPASS_GET_SOURCE_OFFSET))(this);
		}
	};
}
