#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPipelineMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingLayerUtils_MaskSize.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_CREATEFULLSCREENMESH_OFFSET UNITYSDK_OFFSET(0x14E1E250)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_CREATEHEMISPHEREMESH_OFFSET UNITYSDK_OFFSET(0x14E1CC00)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_CREATESPHEREMESH_OFFSET UNITYSDK_OFFSET(0x14E1D660)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_EXECUTEDEFERREDSHADING_OFFSET UNITYSDK_OFFSET(0x14E1E630)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GETGBUFFERCLEARCOLOR_OFFSET UNITYSDK_OFFSET(0x14E1D650)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GETGBUFFERDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14E1E0D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GETGBUFFERLOADACTION_OFFSET UNITYSDK_OFFSET(0x14E1E860)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GETGBUFFERLOADCONTENTS_OFFSET UNITYSDK_OFFSET(0x14E1CB50)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GETGBUFFERSTOREACTION_OFFSET UNITYSDK_OFFSET(0x14E1E600)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GETGBUFFERSTORERESULTS_OFFSET UNITYSDK_OFFSET(0x14E1E230)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_DEFERREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x14E1E0C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_FULLSCREENMESH_OFFSET UNITYSDK_OFFSET(0x14E1E580)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_GBUFFERTEXTUREHANDLES_OFFSET UNITYSDK_OFFSET(0x14E1E220)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_HEMISPHEREMESH_OFFSET UNITYSDK_OFFSET(0x14E1CB80)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_ISOVERLAY_OFFSET UNITYSDK_OFFSET(0x14E1E850)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_RENDERHEIGHT_OFFSET UNITYSDK_OFFSET(0x14E1E830)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_RENDERINGLAYERMASKSIZE_OFFSET UNITYSDK_OFFSET(0x14E1E840)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_RENDERPIPELINEMODE_OFFSET UNITYSDK_OFFSET(0x14E1D640)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_RENDERWIDTH_OFFSET UNITYSDK_OFFSET(0x14E1CB70)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_SPHEREMESH_OFFSET UNITYSDK_OFFSET(0x14E1EB70)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_ONCAMERACLEANUP_OFFSET UNITYSDK_OFFSET(0x14E1E0B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SETUPKEYWORDSAFTERDEFERREDSHADING_OFFSET UNITYSDK_OFFSET(0x14E1E4E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SETUPKEYWORDSBEFOREDEFERREDSHADING_OFFSET UNITYSDK_OFFSET(0x14E1E870)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SETUPMATRIXCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14E1C490)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SETUP_OFFSET UNITYSDK_OFFSET(0x14E1EA70)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SET_DEFERREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x14E1EA50)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SET_GBUFFERTEXTUREHANDLES_OFFSET UNITYSDK_OFFSET(0x14E1E820)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SET_ISOVERLAY_OFFSET UNITYSDK_OFFSET(0x14E1E620)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SET_RENDERHEIGHT_OFFSET UNITYSDK_OFFSET(0x14E1EBF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SET_RENDERINGLAYERMASKSIZE_OFFSET UNITYSDK_OFFSET(0x14E1EA60)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SET_RENDERPIPELINEMODE_OFFSET UNITYSDK_OFFSET(0x14E1E610)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SET_RENDERWIDTH_OFFSET UNITYSDK_OFFSET(0x14E1C870)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E1C880)
#define UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E1E1F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GBufferData_TypeDefinitionIndex = 47876;

	class GBufferData : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_kNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GBufferData_TypeDefinitionIndex)->GetStaticField(0x289A0, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_kIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GBufferData_TypeDefinitionIndex)->GetStaticField(0x289A8, 2);
		}
		static ::System::Single* StaticGet_kStencilShapeGuard()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GBufferData_TypeDefinitionIndex)->GetStaticField(0xAE4C, 1);
		}
		::UnityEngine::Mesh* m_HemisphereMesh; // 0x10
		::Il2CppArray<::UnityEngine::Matrix4x4>* m_ScreenToWorld; // 0x18
		::UnityEngine::Material* _DeferredMaterial_k__BackingField; // 0x20
		::UnityEngine::Mesh* m_SphereMesh; // 0x28
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* _GBufferTextureHandles_k__BackingField; // 0x30
		::UnityEngine::Mesh* m_FullscreenMesh; // 0x38
		::System::Int32 _RenderWidth_k__BackingField; // 0x40
		::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize _RenderingLayerMaskSize_k__BackingField; // 0x44
		::System::Int32 _RenderHeight_k__BackingField; // 0x48
		::System::Boolean _IsOverlay_k__BackingField; // 0x4C
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::RenderPipelineMode _RenderPipelineMode_k__BackingField; // 0x50

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA__CTOR_OFFSET))(this, B81365029BF3C26C);
		}

		::System::Void SetupMatrixConstants(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SETUPMATRIXCONSTANTS_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Void set_RenderWidth(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SET_RENDERWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean GetGBufferLoadContents(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GETGBUFFERLOADCONTENTS_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_RenderWidth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_RENDERWIDTH_OFFSET))(this);
		}

		::UnityEngine::Mesh* get_hemisphereMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_HEMISPHEREMESH_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::RenderPipelineMode get_RenderPipelineMode()
		{
			return ((::UnityEngine::Rendering::Universal::RenderPipelineMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_RENDERPIPELINEMODE_OFFSET))(this);
		}

		::UnityEngine::Color GetGBufferClearColor(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GETGBUFFERCLEARCOLOR_OFFSET))(this, A49D34EC4D431153);
		}

		static ::UnityEngine::Mesh* CreateSphereMesh()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_CREATESPHEREMESH_OFFSET))();
		}

		::System::Void OnCameraCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_ONCAMERACLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::UnityEngine::Material* get_DeferredMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_DEFERREDMATERIAL_OFFSET))(this);
		}

		::UnityEngine::RenderTextureDescriptor GetGBufferDescriptor(::UnityEngine::Rendering::Universal::CameraData& AB86B43DFE29D347, ::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GETGBUFFERDESCRIPTOR_OFFSET))(this, AB86B43DFE29D347, A49D34EC4D431153);
		}

		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* get_GBufferTextureHandles()
		{
			return ((::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_GBUFFERTEXTUREHANDLES_OFFSET))(this);
		}

		::System::Boolean GetGBufferStoreResults(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GETGBUFFERSTORERESULTS_OFFSET))(this, A49D34EC4D431153);
		}

		static ::UnityEngine::Mesh* CreateFullscreenMesh()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_CREATEFULLSCREENMESH_OFFSET))();
		}

		::System::Void SetupKeywordsAfterDeferredShading(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SETUPKEYWORDSAFTERDEFERREDSHADING_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::UnityEngine::Mesh* get_fullscreenMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_FULLSCREENMESH_OFFSET))(this);
		}

		::UnityEngine::Rendering::RenderBufferStoreAction GetGBufferStoreAction(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Rendering::RenderBufferStoreAction(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GETGBUFFERSTOREACTION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_RenderPipelineMode(::UnityEngine::Rendering::Universal::RenderPipelineMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPipelineMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SET_RENDERPIPELINEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsOverlay(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SET_ISOVERLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ExecuteDeferredShading(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_EXECUTEDEFERREDSHADING_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void set_GBufferTextureHandles(::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SET_GBUFFERTEXTUREHANDLES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_RenderHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_RENDERHEIGHT_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize get_RenderingLayerMaskSize()
		{
			return ((::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_RENDERINGLAYERMASKSIZE_OFFSET))(this);
		}

		::System::Boolean get_IsOverlay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_ISOVERLAY_OFFSET))(this);
		}

		::UnityEngine::Rendering::RenderBufferLoadAction GetGBufferLoadAction(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Rendering::RenderBufferLoadAction(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GETGBUFFERLOADACTION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetupKeywordsBeforeDeferredShading(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SETUPKEYWORDSBEFOREDEFERREDSHADING_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void set_DeferredMaterial(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SET_DEFERREDMATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RenderingLayerMaskSize(::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingLayerUtils_MaskSize))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SET_RENDERINGLAYERMASKSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Setup(::UnityEngine::Rendering::ScriptableRenderContext B3A520062982CAA4, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SETUP_OFFSET))(this, B3A520062982CAA4, EF964BCCCCCC3214);
		}

		::UnityEngine::Mesh* get_sphereMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_GET_SPHEREMESH_OFFSET))(this);
		}

		::System::Void set_RenderHeight(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_SET_RENDERHEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Mesh* CreateHemisphereMesh()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GBUFFERDATA_CREATEHEMISPHEREMESH_OFFSET))();
		}
	};
}
