#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Downsampling.h"
#include "unitysdk/UnityEngine/Rendering/BlendMode.h"
#include "unitysdk/UnityEngine/Rendering/GlobalKeyword.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LayerBatch.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightStats.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class IRenderPass2D; }
namespace UnityEngine::Rendering::Universal { class Light2D; }
namespace UnityEngine::Rendering::Universal { class Renderer2DData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_CANCASTSHADOWS_OFFSET UNITYSDK_OFFSET(0x14E7E210)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_CANCASTVOLUMETRICSHADOWS_OFFSET UNITYSDK_OFFSET(0x14E7AD10)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_CLEARDIRTYLIGHTING_OFFSET UNITYSDK_OFFSET(0x14E7B000)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_CREATECAMERASORTINGLAYERRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x14E48260)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_CREATELIGHTMATERIAL_OFFSET UNITYSDK_OFFSET(0x14E7DD40)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_CREATENORMALMAPRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x14E7D560)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_DISABLEALLKEYWORDS_OFFSET UNITYSDK_OFFSET(0x14E4B8F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_DRAWPOINTLIGHT_OFFSET UNITYSDK_OFFSET(0x14E7AE40)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_ENABLEBLENDSTYLE_OFFSET UNITYSDK_OFFSET(0x14E4BC40)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GETBLENDSTYLERENDERTEXTUREDESC_OFFSET UNITYSDK_OFFSET(0x14E49F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GETLIGHTMATERIALINDEX_OFFSET UNITYSDK_OFFSET(0x14E7DB80)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GETLIGHTMATERIAL_OFFSET UNITYSDK_OFFSET(0x14E7DA70)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GETNORMALIZEDANGLE_OFFSET UNITYSDK_OFFSET(0x14E7CE80)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GETNORMALIZEDINNERRADIUS_OFFSET UNITYSDK_OFFSET(0x14E7CE50)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GETRENDERTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x14E7AD60)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GETSCALEDLIGHTINVMATRIX_OFFSET UNITYSDK_OFFSET(0x14E7CC80)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GET_K_USEBLENDSTYLEKEYWORDS_OFFSET UNITYSDK_OFFSET(0x14E7E290)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_RELEASERENDERTEXTURES_OFFSET UNITYSDK_OFFSET(0x14E4B9C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_RENDERLIGHTSET_OFFSET UNITYSDK_OFFSET(0x14E7B320)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_RENDERLIGHTS_OFFSET UNITYSDK_OFFSET(0x14E4C7A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_RENDERLIGHTVOLUMES_OFFSET UNITYSDK_OFFSET(0x14E4CEC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_RENDERNORMALS_OFFSET UNITYSDK_OFFSET(0x14E4C090)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_SETBLENDMODES_OFFSET UNITYSDK_OFFSET(0x14E7E180)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_SETGENERALLIGHTSHADERGLOBALS_OFFSET UNITYSDK_OFFSET(0x14E7CF80)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_SETPOINTLIGHTSHADERGLOBALS_OFFSET UNITYSDK_OFFSET(0x14E7C730)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_SETSHAPELIGHTSHADERGLOBALS_OFFSET UNITYSDK_OFFSET(0x14E49A50)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_SHOULDRENDERLIGHT_OFFSET UNITYSDK_OFFSET(0x14E7CE90)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E7D0E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RendererLighting_TypeDefinitionIndex = 48142;

	class RendererLighting : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_k_MaskFilterPropIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0x29A00, 2);
		}
		static ::System::String** StaticGet_k_SpriteLightKeyword()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0x29A08, 2);
		}
		static ::System::String** StaticGet_k_UseAdditiveBlendingKeyword()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0x29A10, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_k_BlendFactorsPropIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0x29A18, 2);
		}
		static ::System::String** StaticGet_k_LightQualityFastKeyword()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0x29A20, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0x29A28, 2);
		}
		static ::System::String** StaticGet_k_UseNormalMap()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0x29A30, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::GlobalKeyword>** StaticGet_s_UseBlendStyleKeywords()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::GlobalKeyword>**)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0x29A38, 2);
		}
		static ::System::String** StaticGet_k_UsePointLightCookiesKeyword()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0x29A40, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_k_InvertedFilterPropIDs()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0x29A48, 2);
		}
		static ::System::Int32* StaticGet_k_LightZDistanceID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBB5C, 1);
		}
		static ::System::Int32* StaticGet_k_CookieTexID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBB60, 1);
		}
		static ::System::Int32* StaticGet_k_FalloffDistanceID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBB64, 1);
		}
		static ::System::Int32* StaticGet_k_VolumeOpacityID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBB68, 1);
		}
		static ::System::Int32* StaticGet_k_LightInvMatrixID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBB6C, 1);
		}
		static ::System::Int32* StaticGet_k_InnerAngleMultID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBB70, 1);
		}
		static ::System::Int32* StaticGet_k_SrcBlendID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBB74, 1);
		}
		static ::System::Int32* StaticGet_k_FalloffIntensityID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBB78, 1);
		}
		static ::UnityEngine::Color* StaticGet_k_NormalClearColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBB7C, 1);
		}
		static ::System::Int32* StaticGet_k_IsFullSpotlightID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBB8C, 1);
		}
		static ::System::Boolean* StaticGet_s_HasSetupRenderTextureFormatToUse()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBB90, 1);
		}
		static ::System::Int32* StaticGet_k_LightPositionID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBB94, 1);
		}
		static ::System::Int32* StaticGet_k_InnerRadiusMultID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBB98, 1);
		}
		static ::System::Int32* StaticGet_k_OuterAngleID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBB9C, 1);
		}
		static ::System::Int32* StaticGet_k_DstBlendID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBBA0, 1);
		}
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_k_NormalsRenderingPassName()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBBA4, 1);
		}
		static ::System::Int32* StaticGet_k_PointLightCookieTexID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBBA8, 1);
		}
		static ::UnityEngine::Experimental::Rendering::GraphicsFormat* StaticGet_s_RenderTextureFormatToUse()
		{
			return (::UnityEngine::Experimental::Rendering::GraphicsFormat*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBBAC, 1);
		}
		static ::System::Int32* StaticGet_k_LightLookupID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBBB0, 1);
		}
		static ::System::Int32* StaticGet_k_FalloffLookupID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBBB4, 1);
		}
		static ::System::Int32* StaticGet_k_LightColorID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RendererLighting_TypeDefinitionIndex)->GetStaticField(0xBBB8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING__CCTOR_OFFSET))();
		}

		static ::System::Boolean CanCastVolumetricShadows(::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9, ::System::Int32 E414F27F865F0E83)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::Light2D*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_CANCASTVOLUMETRICSHADOWS_OFFSET))(F81CF1912C7BCBF9, E414F27F865F0E83);
		}

		static ::UnityEngine::RenderTextureDescriptor GetBlendStyleRenderTextureDesc(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214)
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::Universal::RenderingData))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GETBLENDSTYLERENDERTEXTUREDESC_OFFSET))(AC63F4234E5AC364, EF964BCCCCCC3214);
		}

		static ::System::Void DrawPointLight(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9, ::UnityEngine::Mesh* BB1B7633A09FBFF2, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::Light2D*, ::UnityEngine::Mesh*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_DRAWPOINTLIGHT_OFFSET))(BA7C6ED53DB25D8F, F81CF1912C7BCBF9, BB1B7633A09FBFF2, B81365029BF3C26C);
		}

		static ::System::Void ClearDirtyLighting(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::UInt32 E8F83CA6A0D2CF12)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::CommandBuffer*, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_CLEARDIRTYLIGHTING_OFFSET))(AC63F4234E5AC364, BA7C6ED53DB25D8F, E8F83CA6A0D2CF12);
		}

		static ::System::Void RenderLights(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 B40F99670CCDBEEC, ::UnityEngine::Rendering::Universal::LayerBatch& E6AB86C7BEA399D2, ::UnityEngine::RenderTextureDescriptor& A2EA97AC4DFBAF69)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::Universal::RenderingData, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Rendering::Universal::LayerBatch&, ::UnityEngine::RenderTextureDescriptor&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_RENDERLIGHTS_OFFSET))(AC63F4234E5AC364, EF964BCCCCCC3214, BA7C6ED53DB25D8F, B40F99670CCDBEEC, E6AB86C7BEA399D2, A2EA97AC4DFBAF69);
		}

		static ::System::Void SetShapeLightShaderGlobals(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_SETSHAPELIGHTSHADERGLOBALS_OFFSET))(AC63F4234E5AC364, BA7C6ED53DB25D8F);
		}

		static ::System::Void SetPointLightShaderGlobals(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::Light2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_SETPOINTLIGHTSHADERGLOBALS_OFFSET))(AC63F4234E5AC364, BA7C6ED53DB25D8F, F81CF1912C7BCBF9);
		}

		static ::System::Boolean ShouldRenderLight(::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9, ::System::Int32 E5D7203E67D5A7B6, ::System::Int32 B40F99670CCDBEEC)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::Light2D*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_SHOULDRENDERLIGHT_OFFSET))(F81CF1912C7BCBF9, E5D7203E67D5A7B6, B40F99670CCDBEEC);
		}

		static ::System::Void SetGeneralLightShaderGlobals(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::Light2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_SETGENERALLIGHTSHADERGLOBALS_OFFSET))(AC63F4234E5AC364, BA7C6ED53DB25D8F, F81CF1912C7BCBF9);
		}

		static ::System::Void GetScaledLightInvMatrix(::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9, ::UnityEngine::Matrix4x4& F50E2D65EE9F6B84)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Light2D*, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GETSCALEDLIGHTINVMATRIX_OFFSET))(F81CF1912C7BCBF9, F50E2D65EE9F6B84);
		}

		static ::System::Void CreateNormalMapRenderTexture(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Single B007EE90929D96B5)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::Universal::RenderingData, ::UnityEngine::Rendering::CommandBuffer*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_CREATENORMALMAPRENDERTEXTURE_OFFSET))(AC63F4234E5AC364, EF964BCCCCCC3214, BA7C6ED53DB25D8F, B007EE90929D96B5);
		}

		static ::UnityEngine::Material* GetLightMaterial(::UnityEngine::Rendering::Universal::Renderer2DData* F9D21BA712E99728, ::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9, ::System::Boolean F1F07619EDB9FF02)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Rendering::Universal::Renderer2DData*, ::UnityEngine::Rendering::Universal::Light2D*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GETLIGHTMATERIAL_OFFSET))(F9D21BA712E99728, F81CF1912C7BCBF9, F1F07619EDB9FF02);
		}

		static ::System::Void ReleaseRenderTextures(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_RELEASERENDERTEXTURES_OFFSET))(AC63F4234E5AC364, BA7C6ED53DB25D8F);
		}

		static ::System::Single GetNormalizedAngle(::System::Single F94EBBF50F4E7D67)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GETNORMALIZEDANGLE_OFFSET))(F94EBBF50F4E7D67);
		}

		static ::System::Void SetBlendModes(::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::BlendMode FB7E3A88246FD4A5, ::UnityEngine::Rendering::BlendMode A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::UnityEngine::Rendering::BlendMode, ::UnityEngine::Rendering::BlendMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_SETBLENDMODES_OFFSET))(B81365029BF3C26C, FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}

		static ::System::Void RenderNormals(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214, ::UnityEngine::Rendering::DrawingSettings FE176CA2515D2390, ::UnityEngine::Rendering::FilteringSettings FD8B946E621FF604, ::UnityEngine::Rendering::RenderTargetIdentifier EEC72BED080CA8A2, ::UnityEngine::Rendering::Universal::LightStats ED58CAEA455555EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData, ::UnityEngine::Rendering::DrawingSettings, ::UnityEngine::Rendering::FilteringSettings, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::Universal::LightStats))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_RENDERNORMALS_OFFSET))(AC63F4234E5AC364, EFF8DE3240CAF48C, EF964BCCCCCC3214, FE176CA2515D2390, FD8B946E621FF604, EEC72BED080CA8A2, ED58CAEA455555EA);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetRenderTextureFormat()
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GETRENDERTEXTUREFORMAT_OFFSET))();
		}

		static ::System::Void RenderLightVolumes(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 B40F99670CCDBEEC, ::System::Int32 E414F27F865F0E83, ::UnityEngine::Rendering::RenderTargetIdentifier F0978CC2AEEE00BC, ::UnityEngine::Rendering::RenderTargetIdentifier A2851E18158B498E, ::UnityEngine::Rendering::RenderBufferStoreAction B45C95413B47CAFC, ::UnityEngine::Rendering::RenderBufferStoreAction E6AF4E486EED533A, ::System::Boolean EE65BA8C833FCCBC, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Light2D*>* AE6984C429DA5FA3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::Universal::RenderingData, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Light2D*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_RENDERLIGHTVOLUMES_OFFSET))(AC63F4234E5AC364, EF964BCCCCCC3214, BA7C6ED53DB25D8F, B40F99670CCDBEEC, E414F27F865F0E83, F0978CC2AEEE00BC, A2851E18158B498E, B45C95413B47CAFC, E6AF4E486EED533A, EE65BA8C833FCCBC, AE6984C429DA5FA3);
		}

		static ::System::Void RenderLightSet(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214, ::System::Int32 E5D7203E67D5A7B6, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 B40F99670CCDBEEC, ::UnityEngine::Rendering::RenderTargetIdentifier F0978CC2AEEE00BC, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Light2D*>* AE6984C429DA5FA3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::Universal::RenderingData, ::System::Int32, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Light2D*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_RENDERLIGHTSET_OFFSET))(AC63F4234E5AC364, EF964BCCCCCC3214, E5D7203E67D5A7B6, BA7C6ED53DB25D8F, B40F99670CCDBEEC, F0978CC2AEEE00BC, AE6984C429DA5FA3);
		}

		static ::System::UInt32 GetLightMaterialIndex(::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9, ::System::Boolean F1F07619EDB9FF02)
		{
			return ((::System::UInt32(*)(::UnityEngine::Rendering::Universal::Light2D*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GETLIGHTMATERIALINDEX_OFFSET))(F81CF1912C7BCBF9, F1F07619EDB9FF02);
		}

		static ::System::Boolean CanCastShadows(::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9, ::System::Int32 B40F99670CCDBEEC)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::Light2D*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_CANCASTSHADOWS_OFFSET))(F81CF1912C7BCBF9, B40F99670CCDBEEC);
		}

		static ::UnityEngine::Material* CreateLightMaterial(::UnityEngine::Rendering::Universal::Renderer2DData* F9D21BA712E99728, ::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9, ::System::Boolean F1F07619EDB9FF02)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Rendering::Universal::Renderer2DData*, ::UnityEngine::Rendering::Universal::Light2D*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_CREATELIGHTMATERIAL_OFFSET))(F9D21BA712E99728, F81CF1912C7BCBF9, F1F07619EDB9FF02);
		}

		static ::Il2CppArray<::UnityEngine::Rendering::GlobalKeyword>* get_k_UseBlendStyleKeywords()
		{
			return ((::Il2CppArray<::UnityEngine::Rendering::GlobalKeyword>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GET_K_USEBLENDSTYLEKEYWORDS_OFFSET))();
		}

		static ::System::Void EnableBlendStyle(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 E5D7203E67D5A7B6, ::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_ENABLEBLENDSTYLE_OFFSET))(BA7C6ED53DB25D8F, E5D7203E67D5A7B6, A22745965382A559);
		}

		static ::System::Void DisableAllKeywords(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_DISABLEALLKEYWORDS_OFFSET))(AC63F4234E5AC364, BA7C6ED53DB25D8F);
		}

		static ::System::Single GetNormalizedInnerRadius(::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9)
		{
			return ((::System::Single(*)(::UnityEngine::Rendering::Universal::Light2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_GETNORMALIZEDINNERRADIUS_OFFSET))(F81CF1912C7BCBF9);
		}

		static ::System::Void CreateCameraSortingLayerRenderTexture(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::Downsampling FD6BA932B6D89BE2)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::Universal::RenderingData, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::Downsampling))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERERLIGHTING_CREATECAMERASORTINGLAYERRENDERTEXTURE_OFFSET))(AC63F4234E5AC364, EF964BCCCCCC3214, BA7C6ED53DB25D8F, FD6BA932B6D89BE2);
		}
	};
}
