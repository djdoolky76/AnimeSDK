#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/Universal/RenderQueueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/Universal/RenderTargetType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/URPProfileId.h"
#include "unitysdk/UnityEngine/Rendering/CompareFunction.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateBlock.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/StencilOp.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::Universal { class RenderObjects_CustomCameraSettings; }
namespace UnityEngine::Experimental::Rendering::Universal { class RenderObjects_RenderObjectsSettings; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class GBufferData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14F14E40)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_GET_OVERRIDEMATERIALPASSINDEX_OFFSET UNITYSDK_OFFSET(0x14F15D40)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_GET_OVERRIDEMATERIAL_OFFSET UNITYSDK_OFFSET(0x14F14A80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_GET_OVERRIDESHADERPASSINDEX_OFFSET UNITYSDK_OFFSET(0x14F15C30)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_GET_OVERRIDESHADER_OFFSET UNITYSDK_OFFSET(0x14F14A90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_ORTHO_OFFSET UNITYSDK_OFFSET(0x14F15B80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14F136A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_SETDETPHSTATE_OFFSET UNITYSDK_OFFSET(0x14F13620)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_SETSTENCILSTATE_OFFSET UNITYSDK_OFFSET(0x14F13640)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14F14AD0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_SET_OVERRIDEMATERIALPASSINDEX_OFFSET UNITYSDK_OFFSET(0x14F14AA0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_SET_OVERRIDEMATERIAL_OFFSET UNITYSDK_OFFSET(0x14F14AB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_SET_OVERRIDESHADERPASSINDEX_OFFSET UNITYSDK_OFFSET(0x14F14AC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_SET_OVERRIDESHADER_OFFSET UNITYSDK_OFFSET(0x14F15D30)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F13130)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14F15C40)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14F13160)

namespace UnityEngine::Experimental::Rendering::Universal
{
	inline static constexpr unsigned int RenderObjectsPass_TypeDefinitionIndex = 48459;

	class RenderObjectsPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::System::Int32* StaticGet_m_AdditionalLightsShadowmapTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RenderObjectsPass_TypeDefinitionIndex)->GetStaticField(0xC178, 1);
		}
		static ::System::Int32* StaticGet_m_MainLightShadowmapTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RenderObjectsPass_TypeDefinitionIndex)->GetStaticField(0xC17C, 1);
		}
		::UnityEngine::Experimental::Rendering::Universal::RenderObjects_CustomCameraSettings* m_CameraSettings; // 0xE0
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* _prezStores; // 0xE8
		::UnityEngine::Rendering::Universal::GBufferData* m_GBufferData; // 0xF0
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* _colorStores; // 0xF8
		::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::Universal::RenderTargetType>* _additionalRenderTargets; // 0x100
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0x108
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* m_ShaderTagIdList; // 0x110
		::UnityEngine::Material* _clearMaterial; // 0x118
		::UnityEngine::Material* _overrideMaterial_k__BackingField; // 0x120
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* _colorLoads; // 0x128
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* _prezLoads; // 0x130
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* _gbufferHandles; // 0x138
		::System::String* m_ProfilerTag; // 0x140
		::UnityEngine::Shader* _overrideShader_k__BackingField; // 0x148
		::UnityEngine::Rendering::RenderBufferLoadAction _depthLoad; // 0x150
		::System::Int32 _overrideShaderPassIndex_k__BackingField; // 0x154
		::UnityEngine::Rendering::RenderBufferStoreAction _depthStore; // 0x158
		::System::Int32 _overrideMaterialPassIndex_k__BackingField; // 0x15C
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0x160
		::UnityEngine::Rendering::RenderBufferStoreAction _colorStore; // 0x178
		::UnityEngine::Rendering::RenderBufferLoadAction _colorLoad; // 0x17C
		::System::Boolean m_BlitToCameraTarget; // 0x180
		::System::Boolean m_BackToFrontSorting; // 0x181
		::System::Boolean m_UseDepth; // 0x182
		::System::Boolean m_UseAdditionalLightShadows; // 0x183
		::System::Boolean m_UseMainLightShadows; // 0x184
		::System::Boolean m_IsPreZPass; // 0x185
		::System::Byte _padding0[0x2];
		::UnityEngine::Experimental::Rendering::Universal::RenderQueueType renderQueueType; // 0x188
		::System::Boolean m_UseColor; // 0x18C
		::System::Boolean m_NeedPerObjectMotionData; // 0x18D
		::System::Boolean m_BindCameraDepth; // 0x18E
		::System::Byte _padding1[0x1];
		::UnityEngine::Rendering::RenderStateBlock m_RenderStateBlock; // 0x190

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* F8C2E6536A2758BB, ::UnityEngine::Rendering::Universal::RenderPassEvent B8B1813F1C13E239, ::Il2CppArray<::System::String*>* F25175F0792D9CC5, ::UnityEngine::Experimental::Rendering::Universal::RenderQueueType F1EAF6E304D49DD9, ::System::Int32 A0B637322D792280, ::UnityEngine::Experimental::Rendering::Universal::RenderObjects_CustomCameraSettings* AAFB8D50D2B7E97E, ::System::UInt32 BF1C172DE4895591)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::Il2CppArray<::System::String*>*, ::UnityEngine::Experimental::Rendering::Universal::RenderQueueType, ::System::Int32, ::UnityEngine::Experimental::Rendering::Universal::RenderObjects_CustomCameraSettings*, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS__CTOR_OFFSET))(this, F8C2E6536A2758BB, B8B1813F1C13E239, F25175F0792D9CC5, F1EAF6E304D49DD9, A0B637322D792280, AAFB8D50D2B7E97E, BF1C172DE4895591);
		}

		::System::Void _ctor_1(::UnityEngine::Rendering::Universal::URPProfileId A4C7D32A4D577D6D, ::UnityEngine::Rendering::Universal::RenderPassEvent B8B1813F1C13E239, ::Il2CppArray<::System::String*>* F25175F0792D9CC5, ::UnityEngine::Experimental::Rendering::Universal::RenderQueueType F1EAF6E304D49DD9, ::System::Int32 A0B637322D792280, ::UnityEngine::Experimental::Rendering::Universal::RenderObjects_CustomCameraSettings* AAFB8D50D2B7E97E, ::System::UInt32 BF1C172DE4895591)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::URPProfileId, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::Il2CppArray<::System::String*>*, ::UnityEngine::Experimental::Rendering::Universal::RenderQueueType, ::System::Int32, ::UnityEngine::Experimental::Rendering::Universal::RenderObjects_CustomCameraSettings*, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS__CTOR_1_OFFSET))(this, A4C7D32A4D577D6D, B8B1813F1C13E239, F25175F0792D9CC5, F1EAF6E304D49DD9, A0B637322D792280, AAFB8D50D2B7E97E, BF1C172DE4895591);
		}

		::System::Void SetDetphState(::System::Boolean EBC6CD0C6F4BBE46, ::UnityEngine::Rendering::CompareFunction A88DC91F8D63D860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Rendering::CompareFunction))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_SETDETPHSTATE_OFFSET))(this, EBC6CD0C6F4BBE46, A88DC91F8D63D860);
		}

		::System::Void SetStencilState(::System::Int32 A8640032082FB9FD, ::UnityEngine::Rendering::CompareFunction E7C3CBC90383CE93, ::UnityEngine::Rendering::StencilOp FB31DA4BE20E40C4, ::UnityEngine::Rendering::StencilOp BF62ED665A830B95, ::UnityEngine::Rendering::StencilOp A32AC326C8E4817B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::CompareFunction, ::UnityEngine::Rendering::StencilOp, ::UnityEngine::Rendering::StencilOp, ::UnityEngine::Rendering::StencilOp))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_SETSTENCILSTATE_OFFSET))(this, A8640032082FB9FD, E7C3CBC90383CE93, FB31DA4BE20E40C4, BF62ED665A830B95, A32AC326C8E4817B);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::UnityEngine::Material* get_overrideMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_GET_OVERRIDEMATERIAL_OFFSET))(this);
		}

		::UnityEngine::Shader* get_overrideShader()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_GET_OVERRIDESHADER_OFFSET))(this);
		}

		::System::Void set_overrideMaterialPassIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_SET_OVERRIDEMATERIALPASSINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_overrideMaterial(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_SET_OVERRIDEMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_overrideShaderPassIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_SET_OVERRIDESHADERPASSINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Setup(::UnityEngine::Experimental::Rendering::Universal::RenderObjects_RenderObjectsSettings* A2EE92131F221271, ::System::Int32 A9B543FB0CE9D405, ::System::Boolean B72C28D90A7E2A3F, ::System::Boolean F872F0058724DE87, ::System::Boolean F5BEB5E6B7C8325B, ::System::Boolean BA3778120649E4F1, ::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::Universal::RenderTargetType>* A2FFD18CEFC8544B, ::System::Boolean A92826186F9D8FD5, ::System::Boolean EF79AF2371711A36, ::System::Boolean B539DCA6F13113C9, ::System::Boolean A49C2870DC63354A, ::UnityEngine::Rendering::Universal::GBufferData* F7B10AE290326E1C, ::UnityEngine::Rendering::RenderBufferLoadAction B0DFB4757B0B2561, ::UnityEngine::Rendering::RenderBufferStoreAction F76EC65D78997094, ::UnityEngine::Rendering::RenderBufferLoadAction B81845DD09BAF8F8, ::UnityEngine::Rendering::RenderBufferStoreAction F995717B6FCF2CA3, ::System::Boolean ACB323ECAC672EA1, ::UnityEngine::Material* F3E084E327D0F55B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::Universal::RenderObjects_RenderObjectsSettings*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::Universal::RenderTargetType>*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::Universal::GBufferData*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::System::Boolean, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_SETUP_OFFSET))(this, A2EE92131F221271, A9B543FB0CE9D405, B72C28D90A7E2A3F, F872F0058724DE87, F5BEB5E6B7C8325B, BA3778120649E4F1, A2FFD18CEFC8544B, A92826186F9D8FD5, EF79AF2371711A36, B539DCA6F13113C9, A49C2870DC63354A, F7B10AE290326E1C, B0DFB4757B0B2561, F76EC65D78997094, B81845DD09BAF8F8, F995717B6FCF2CA3, ACB323ECAC672EA1, F3E084E327D0F55B);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Int32 get_overrideShaderPassIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_GET_OVERRIDESHADERPASSINDEX_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 Ortho(::System::Single F0C4195D45FF4AC5, ::System::Single F39D0F86C95804DC, ::System::Single A2DFAD35C8E77E5F, ::System::Single E03E519677B20CD7)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_ORTHO_OFFSET))(this, F0C4195D45FF4AC5, F39D0F86C95804DC, A2DFAD35C8E77E5F, E03E519677B20CD7);
		}

		::System::Void set_overrideShader(::UnityEngine::Shader* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_SET_OVERRIDESHADER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_overrideMaterialPassIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS_GET_OVERRIDEMATERIALPASSINDEX_OFFSET))(this);
		}
	};
}
