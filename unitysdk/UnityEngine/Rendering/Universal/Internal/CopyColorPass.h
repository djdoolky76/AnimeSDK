#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Downsampling.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UniversalRenderer_EColorFrameResources.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderTargetHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class CopyColorPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_CONFIGUREDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14D7F080)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14D7FA60)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D7F100)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_GET_DESTINATIONID_OFFSET UNITYSDK_OFFSET(0x14D7FE90)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_GET_DESTINATION_OFFSET UNITYSDK_OFFSET(0x14D7FEB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x14D7FE80)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_ONCAMERACLEANUP_OFFSET UNITYSDK_OFFSET(0x14D7F0F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0x14D80340)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D7FDE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14D7E990)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_SETUP_1_OFFSET UNITYSDK_OFFSET(0x14D7FFB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_SETUP_2_OFFSET UNITYSDK_OFFSET(0x14D80320)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D7F0E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_SET_DESTINATIONID_OFFSET UNITYSDK_OFFSET(0x14D7FEA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_SET_DESTINATION_OFFSET UNITYSDK_OFFSET(0x14D80310)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x14D80300)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7FEC0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int CopyColorPass_TypeDefinitionIndex = 47531;

	class CopyColorPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Material* m_CopyColorMaterial; // 0xE0
		::UnityEngine::Rendering::Universal::Internal::CopyColorPass_PassData* m_PassData; // 0xE8
		::UnityEngine::Material* m_SamplingMaterial; // 0xF0
		::UnityEngine::Rendering::RTHandle* _source_k__BackingField; // 0xF8
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0x100
		::UnityEngine::Rendering::RTHandle* _destination_k__BackingField; // 0x108
		::UnityEngine::Rendering::Universal::Downsampling m_DownsamplingMethod; // 0x110
		::System::Int32 _destinationID_k__BackingField; // 0x114
		::UnityEngine::Rendering::Universal::UniversalRenderer_EColorFrameResources m_ColorOutput; // 0x118
		::System::Int32 m_SampleOffsetShaderHandle; // 0x11C

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Material* B2631A6B96183B41, ::UnityEngine::Material* BEA963A2C6F2C57C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS__CTOR_OFFSET))(this, E69733F733EB6B08, B2631A6B96183B41, BEA963A2C6F2C57C);
		}

		::System::Void Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& A5EC181AC2EC5E6E, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& FF234AD3F764F6AB, ::UnityEngine::Rendering::Universal::Downsampling BD920B3663BE96A5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Rendering::Universal::Downsampling, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_RENDER_OFFSET))(this, BBB5C00340068E9A, A5EC181AC2EC5E6E, FF234AD3F764F6AB, BD920B3663BE96A5, EF964BCCCCCC3214);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::UniversalRenderer_EColorFrameResources F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UniversalRenderer_EColorFrameResources))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_SETUP_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnCameraCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_ONCAMERACLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::Universal::Internal::CopyColorPass_PassData* AB574096EC6CB492, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::System::Boolean FF2E69B66FE32062, ::System::Boolean A879455B0FBBAEF7)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::CopyColorPass_PassData*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::CommandBuffer*&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_EXECUTEPASS_OFFSET))(AB574096EC6CB492, FF234AD3F764F6AB, A5EC181AC2EC5E6E, BA7C6ED53DB25D8F, FF2E69B66FE32062, A879455B0FBBAEF7);
		}

		static ::System::Void ConfigureDescriptor(::UnityEngine::Rendering::Universal::Downsampling FD6BA932B6D89BE2, ::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC, ::UnityEngine::FilterMode& A874E8B65468FDA9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Downsampling, ::UnityEngine::RenderTextureDescriptor&, ::UnityEngine::FilterMode&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_CONFIGUREDESCRIPTOR_OFFSET))(FD6BA932B6D89BE2, A92A0A9E01FA6BEC, A874E8B65468FDA9);
		}

		::UnityEngine::Rendering::RTHandle* get_source()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_GET_SOURCE_OFFSET))(this);
		}

		::System::Int32 get_destinationID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_GET_DESTINATIONID_OFFSET))(this);
		}

		::System::Void set_destinationID(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_SET_DESTINATIONID_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::RTHandle* get_destination()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_GET_DESTINATION_OFFSET))(this);
		}

		::System::Void Setup_1(::UnityEngine::Rendering::RenderTargetIdentifier FF234AD3F764F6AB, ::UnityEngine::Rendering::Universal::RenderTargetHandle A5EC181AC2EC5E6E, ::UnityEngine::Rendering::Universal::Downsampling BD920B3663BE96A5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::Universal::RenderTargetHandle, ::UnityEngine::Rendering::Universal::Downsampling))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_SETUP_1_OFFSET))(this, FF234AD3F764F6AB, A5EC181AC2EC5E6E, BD920B3663BE96A5);
		}

		::System::Void set_source(::UnityEngine::Rendering::RTHandle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_SET_SOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_destination(::UnityEngine::Rendering::RTHandle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_SET_DESTINATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Setup_2(::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Rendering::Universal::Downsampling BD920B3663BE96A5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::Universal::Downsampling))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_SETUP_2_OFFSET))(this, FF234AD3F764F6AB, A5EC181AC2EC5E6E, BD920B3663BE96A5);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COPYCOLORPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}
	};
}
