#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/MainLightShadowCasterPass_MainLightShadowCBData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/MainLightShadowCasterPass_ShadowCasterCBSubData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowSliceData.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Rendering/VisibleLight.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class MainLightShadowCasterPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_CLEAR_OFFSET UNITYSDK_OFFSET(0x14E5A9C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_CONFIGURE_OFFSET UNITYSDK_OFFSET(0x14E576F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E59FD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E5AC30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_INITPASSDATA_OFFSET UNITYSDK_OFFSET(0x14E59ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E5ABD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_RENDERMAINLIGHTCASCADESHADOWMAP_OFFSET UNITYSDK_OFFSET(0x14E57700)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14E59AF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SETEMPTYMAINLIGHTCASCADESHADOWMAP_OFFSET UNITYSDK_OFFSET(0x14E57440)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SETUPFOREMPTYRENDERING_OFFSET UNITYSDK_OFFSET(0x14E59F40)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SETUPMAINLIGHTSHADOWRECEIVERCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14E58300)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SETUP_1_OFFSET UNITYSDK_OFFSET(0x14E5A120)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E5A110)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E59AC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E56FF0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MainLightShadowCasterPass_TypeDefinitionIndex = 48008;

	class MainLightShadowCasterPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::System::Int32* StaticGet__SphereLandRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_TypeDefinitionIndex)->GetStaticField(0xBC5C, 1);
		}
		static ::System::Int32* StaticGet__SphereLandCenter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MainLightShadowCasterPass_TypeDefinitionIndex)->GetStaticField(0xBC60, 1);
		}
		// static const ::System::Int32 k_MaxCascades = 0x4; // 0x0
		// static const ::System::Int32 k_ShadowmapBufferBits = 0x10; // 0x0
		::UnityEngine::Rendering::RTHandle* m_MainLightShadowmapTexture; // 0xE0
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xE8
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSetupSampler; // 0xF0
		::Il2CppArray<::UnityEngine::Rendering::Universal::ShadowSliceData>* m_CascadeSlices; // 0xF8
		::Il2CppArray<::UnityEngine::Vector4>* m_CascadeSplitDistances; // 0x100
		::Il2CppArray<::UnityEngine::Vector4>* _pcssParamsArray; // 0x108
		::Il2CppArray<::System::Single>* _cascadeShadowBiasScales; // 0x110
		::Il2CppArray<::UnityEngine::Vector4>* m_CascadeBiases; // 0x118
		::Il2CppArray<::UnityEngine::Matrix4x4>* m_MainLightShadowMatrices; // 0x120
		::UnityEngine::Rendering::Universal::Internal::MainLightShadowCasterPass_MainLightShadowCBData _cbuffer; // 0x128
		::UnityEngine::Rendering::RTHandle* m_EmptyLightShadowmapTexture; // 0x200
		::Il2CppArray<::UnityEngine::Vector4>* m_CascadeShadowParams; // 0x208
		::UnityEngine::Vector4 _pcssParams0; // 0x210
		::System::Boolean m_CreateEmptyShadowmap; // 0x220
		::System::Byte _padding0[0x3];
		::System::Int32 cascadeResolution; // 0x224
		::UnityEngine::Rendering::Universal::Internal::MainLightShadowCasterPass_ShadowCasterCBSubData _shadowCasterCBuffer; // 0x228
		::System::Single m_CascadeBorder; // 0x2E0
		::System::Int32 m_ShadowCasterCascadesCount; // 0x2E4
		::System::Single m_MaxShadowDistanceSq; // 0x2E8
		::System::Int32 renderTargetWidth; // 0x2EC
		::System::Int32 renderTargetHeight; // 0x2F0

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS__CTOR_OFFSET))(this, E69733F733EB6B08);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS__CCTOR_OFFSET))();
		}

		::System::Void SetEmptyMainLightCascadeShadowmap(::UnityEngine::Rendering::ScriptableRenderContext& EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext&, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SETEMPTYMAINLIGHTCASCADESHADOWMAP_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void Configure(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::RenderTextureDescriptor A02398BCC1B9BD28)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_CONFIGURE_OFFSET))(this, BA7C6ED53DB25D8F, A02398BCC1B9BD28);
		}

		::System::Void RenderMainLightCascadeShadowmap(::UnityEngine::Rendering::ScriptableRenderContext& EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext&, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_RENDERMAINLIGHTCASCADESHADOWMAP_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_RENDER_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214);
		}

		::System::Boolean SetupForEmptyRendering(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SETUPFOREMPTYRENDERING_OFFSET))(this, EF964BCCCCCC3214);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void Setup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SETUP_OFFSET))(this);
		}

		::System::Boolean Setup_1(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SETUP_1_OFFSET))(this, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_RECORDRENDERGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void SetupMainLightShadowReceiverConstants(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::VisibleLight& B28432E02612D811, ::UnityEngine::Rendering::Universal::ShadowData& EB2B8A9F2F494E4E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::VisibleLight&, ::UnityEngine::Rendering::Universal::ShadowData&, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_SETUPMAINLIGHTSHADOWRECEIVERCONSTANTS_OFFSET))(this, BA7C6ED53DB25D8F, B28432E02612D811, EB2B8A9F2F494E4E, EF964BCCCCCC3214);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_CLEAR_OFFSET))(this);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void InitPassData(::UnityEngine::Rendering::Universal::Internal::MainLightShadowCasterPass_PassData*& AB574096EC6CB492, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*& B9480CA17D5C4EE5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::MainLightShadowCasterPass_PassData*&, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MAINLIGHTSHADOWCASTERPASS_INITPASSDATA_OFFSET))(this, AB574096EC6CB492, EF964BCCCCCC3214, B9480CA17D5C4EE5);
		}
	};
}
