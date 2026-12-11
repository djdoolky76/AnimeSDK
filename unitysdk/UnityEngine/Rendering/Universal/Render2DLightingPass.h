#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LayerBatch.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Rendering/SortingSettings.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class Renderer2DData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_COPYCAMERASORTINGLAYERRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x14E47F30)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_DETERMINEWHENTORESOLVE_OFFSET UNITYSDK_OFFSET(0x14E48500)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_DRAWLAYERBATCHES_OFFSET UNITYSDK_OFFSET(0x14E4A480)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E48C30)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_GETCAMERASORTINGLAYERBOUNDSINDEX_OFFSET UNITYSDK_OFFSET(0x14E48790)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_GETTRANSPARENCYSORTINGMODE_OFFSET UNITYSDK_OFFSET(0x14E499C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14E4BD10)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E4DB80)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_UNITYENGINE_RENDERING_UNIVERSAL_IRENDERPASS2D_GET_RENDERERDATA_OFFSET UNITYSDK_OFFSET(0x14E48C20)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E488F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E4C030)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Render2DLightingPass_TypeDefinitionIndex = 47981;

	class Render2DLightingPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>** StaticGet_k_ShaderTags()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>**)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass_TypeDefinitionIndex)->GetStaticField(0x299B8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSamplerUnlit()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass_TypeDefinitionIndex)->GetStaticField(0x299C0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingDrawLights()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass_TypeDefinitionIndex)->GetStaticField(0x299C8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingDrawLightTextures()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass_TypeDefinitionIndex)->GetStaticField(0x299D0, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_k_ShapeLightTextureIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass_TypeDefinitionIndex)->GetStaticField(0x299D8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingDrawLayerBatch()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass_TypeDefinitionIndex)->GetStaticField(0x299E0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingDrawRenderers()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass_TypeDefinitionIndex)->GetStaticField(0x299E8, 2);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_k_NormalsRenderingPassName()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass_TypeDefinitionIndex)->GetStaticField(0xBB40, 1);
		}
		static ::System::Int32* StaticGet_k_UseSceneLightingID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass_TypeDefinitionIndex)->GetStaticField(0xBB44, 1);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_k_LegacyPassName()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass_TypeDefinitionIndex)->GetStaticField(0xBB48, 1);
		}
		static ::System::Int32* StaticGet_k_RendererColorID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass_TypeDefinitionIndex)->GetStaticField(0xBB4C, 1);
		}
		static ::System::Int32* StaticGet_k_InverseHDREmulationScaleID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass_TypeDefinitionIndex)->GetStaticField(0xBB50, 1);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_k_CombinedRenderingPassName()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass_TypeDefinitionIndex)->GetStaticField(0xBB54, 1);
		}
		static ::System::Int32* StaticGet_k_HDREmulationScaleID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass_TypeDefinitionIndex)->GetStaticField(0xBB58, 1);
		}
		::UnityEngine::Material* m_SamplingMaterial; // 0xE0
		::UnityEngine::Rendering::Universal::Renderer2DData* m_Renderer2DData; // 0xE8
		::UnityEngine::Material* m_BlitMaterial; // 0xF0
		::System::Boolean m_NeedsDepth; // 0xF8
		::System::Byte _padding0[0x1];
		::System::Int16 m_CameraSortingLayerBoundsIndex; // 0xFA

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Rendering::Universal::Renderer2DData* F9D21BA712E99728, ::UnityEngine::Material* B040528736CE0FC6, ::UnityEngine::Material* B2631A6B96183B41)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Renderer2DData*, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS__CTOR_OFFSET))(this, F9D21BA712E99728, B040528736CE0FC6, B2631A6B96183B41);
		}

		::System::Void CopyCameraSortingLayerRenderTexture(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214, ::UnityEngine::Rendering::RenderBufferStoreAction BE83AEB74A18F505)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData, ::UnityEngine::Rendering::RenderBufferStoreAction))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_COPYCAMERASORTINGLAYERRENDERTEXTURE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214, BE83AEB74A18F505);
		}

		::System::Void DetermineWhenToResolve(::System::Int32 B767C25FFE5994C1, ::System::Int32 B4EC3AF9FAAAFA2E, ::System::Int32 A96C7A4968BD7CC8, ::Il2CppArray<::UnityEngine::Rendering::Universal::LayerBatch>* AFA1395D4870DCBC, ::System::Int32& FA5EF5FE513075EF, ::System::Boolean& B5C97514AF9B9FCD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Rendering::Universal::LayerBatch>*, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_DETERMINEWHENTORESOLVE_OFFSET))(this, B767C25FFE5994C1, B4EC3AF9FAAAFA2E, A96C7A4968BD7CC8, AFA1395D4870DCBC, FA5EF5FE513075EF, B5C97514AF9B9FCD);
		}

		::UnityEngine::Rendering::Universal::Renderer2DData* UnityEngine_Rendering_Universal_IRenderPass2D_get_rendererData()
		{
			return ((::UnityEngine::Rendering::Universal::Renderer2DData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_UNITYENGINE_RENDERING_UNIVERSAL_IRENDERPASS2D_GET_RENDERERDATA_OFFSET))(this);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Int16 GetCameraSortingLayerBoundsIndex()
		{
			return ((::System::Int16(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_GETCAMERASORTINGLAYERBOUNDSINDEX_OFFSET))(this);
		}

		::System::Void GetTransparencySortingMode(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::SortingSettings& BCB7B3B146B2C78B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Rendering::SortingSettings&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_GETTRANSPARENCYSORTINGMODE_OFFSET))(this, F5E5245F24835D14, BCB7B3B146B2C78B);
		}

		::System::Void Render(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::FilteringSettings& FD8B946E621FF604, ::UnityEngine::Rendering::DrawingSettings FE176CA2515D2390)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::FilteringSettings&, ::UnityEngine::Rendering::DrawingSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_RENDER_OFFSET))(this, EFF8DE3240CAF48C, BA7C6ED53DB25D8F, EF964BCCCCCC3214, FD8B946E621FF604, FE176CA2515D2390);
		}

		::System::Int32 DrawLayerBatches(::Il2CppArray<::UnityEngine::Rendering::Universal::LayerBatch>* AFA1395D4870DCBC, ::System::Int32 A96C7A4968BD7CC8, ::System::Int32 B767C25FFE5994C1, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::FilteringSettings& FD8B946E621FF604, ::UnityEngine::Rendering::DrawingSettings& A92D582A4579234B, ::UnityEngine::Rendering::DrawingSettings& FE176CA2515D2390, ::UnityEngine::RenderTextureDescriptor& A647DED12DEDADCB)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::Universal::LayerBatch>*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::FilteringSettings&, ::UnityEngine::Rendering::DrawingSettings&, ::UnityEngine::Rendering::DrawingSettings&, ::UnityEngine::RenderTextureDescriptor&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_DRAWLAYERBATCHES_OFFSET))(this, AFA1395D4870DCBC, A96C7A4968BD7CC8, B767C25FFE5994C1, BA7C6ED53DB25D8F, EFF8DE3240CAF48C, EF964BCCCCCC3214, FD8B946E621FF604, A92D582A4579234B, FE176CA2515D2390, A647DED12DEDADCB);
		}

		::System::Void Setup(::System::Boolean F872F0058724DE87)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS_SETUP_OFFSET))(this, F872F0058724DE87);
		}
	};
}
