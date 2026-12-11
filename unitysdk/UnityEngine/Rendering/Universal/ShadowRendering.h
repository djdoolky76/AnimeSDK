#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class IRenderPass2D; }
namespace UnityEngine::Rendering::Universal { class Light2D; }
namespace UnityEngine::Rendering::Universal { class Renderer2DData; }
namespace UnityEngine::Rendering::Universal { class ShadowCaster2D; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_CREATEMATERIALS_OFFSET UNITYSDK_OFFSET(0x14EB3BE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_CREATESHADOWRENDERTEXTURE_1_OFFSET UNITYSDK_OFFSET(0x14EB20E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_CREATESHADOWRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x14EB1C90)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_DISABLEGLOBALSHADOWTEXTURE_OFFSET UNITYSDK_OFFSET(0x14EB4C60)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_GETGEOMETRYUNSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EB4730)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_GETPROJECTEDSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EB3A40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_GETSPRITESELFSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EB43F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_GETSPRITEUNSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EB48D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_GETSTENCILONLYSHADOWMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EB4590)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_GET_MAXTEXTURECOUNT_OFFSET UNITYSDK_OFFSET(0x14EB4CF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_INITIALIZEBUDGET_OFFSET UNITYSDK_OFFSET(0x14EB3F30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_PRERENDERSHADOWS_OFFSET UNITYSDK_OFFSET(0x14EB1EF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_RELEASESHADOWRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x14EB4BB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_RENDERSHADOWS_OFFSET UNITYSDK_OFFSET(0x14EB21A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_SETGLOBALSHADOWTEXTURE_OFFSET UNITYSDK_OFFSET(0x14EB1AC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_SETSHADOWPROJECTIONGLOBALS_OFFSET UNITYSDK_OFFSET(0x14EB4A70)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_SET_MAXTEXTURECOUNT_OFFSET UNITYSDK_OFFSET(0x14EB43A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EB3650)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowRendering_TypeDefinitionIndex = 48252;

	class ShadowRendering : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Rendering::ProfilingSampler*>** StaticGet_m_ProfilingSamplerShadowColorsLookup()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::ProfilingSampler*>**)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0x29A58, 2);
		}
		static ::Il2CppArray<::UnityEngine::Color>** StaticGet_k_ColorLookup()
		{
			return (::Il2CppArray<::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0x29A60, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSamplerShadowsG()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0x29A68, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSamplerShadows()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0x29A70, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>** StaticGet_m_RenderTargets()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RTHandle*>**)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0x29A78, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSamplerShadowsA()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0x29A80, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSamplerShadowsR()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0x29A88, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_m_RenderTargetIds()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0x29A90, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSamplerShadowsB()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0x29A98, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>** StaticGet_m_LightInputTextures()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>**)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0x29AA0, 2);
		}
		static ::System::Int32* StaticGet_k_ShadowModelMatrixID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0xBBBC, 1);
		}
		static ::System::Int32* StaticGet_k_SelfShadowingID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0xBBC0, 1);
		}
		static ::System::Int32* StaticGet_k_ShadowColorMaskID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0xBBC4, 1);
		}
		static ::System::Int32* StaticGet_k_LightPosID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0xBBC8, 1);
		}
		static ::System::Int32* StaticGet_k_ShadowStencilGroupID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0xBBCC, 1);
		}
		static ::System::Int32* StaticGet_k_ShadowRadiusID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0xBBD0, 1);
		}
		static ::System::UInt32* StaticGet__maxTextureCount_k__BackingField()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0xBBD4, 1);
		}
		static ::System::Int32* StaticGet_k_ShadowVolumeIntensityID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0xBBD8, 1);
		}
		static ::System::Int32* StaticGet_k_ShadowModelScaleID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0xBBDC, 1);
		}
		static ::System::Int32* StaticGet_k_ShadowIntensityID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0xBBE0, 1);
		}
		static ::System::Int32* StaticGet_k_ShadowModelInvMatrixID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShadowRendering_TypeDefinitionIndex)->GetStaticField(0xBBE4, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING__CCTOR_OFFSET))();
		}

		static ::System::Void SetGlobalShadowTexture(::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB, ::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9, ::System::Int32 ECB37F0704A364F4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::Light2D*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_SETGLOBALSHADOWTEXTURE_OFFSET))(ECBBC9A2DDF7A7AB, F81CF1912C7BCBF9, ECB37F0704A364F4);
		}

		static ::System::Void CreateShadowRenderTexture(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::System::Int32 B1166F114F68C435, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214, ::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::System::Int32, ::UnityEngine::Rendering::Universal::RenderingData, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_CREATESHADOWRENDERTEXTURE_OFFSET))(AC63F4234E5AC364, B1166F114F68C435, EF964BCCCCCC3214, ECBBC9A2DDF7A7AB);
		}

		static ::System::Boolean PrerenderShadows(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214, ::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB, ::System::Int32 B40F99670CCDBEEC, ::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9, ::System::Int32 ECB37F0704A364F4, ::System::Single FB9C6C948FD50820)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::Universal::RenderingData, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Rendering::Universal::Light2D*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_PRERENDERSHADOWS_OFFSET))(AC63F4234E5AC364, EF964BCCCCCC3214, ECBBC9A2DDF7A7AB, B40F99670CCDBEEC, F81CF1912C7BCBF9, ECB37F0704A364F4, FB9C6C948FD50820);
		}

		static ::UnityEngine::Material* GetProjectedShadowMaterial(::UnityEngine::Rendering::Universal::Renderer2DData* F9D21BA712E99728, ::System::Int32 EFD33DA7EBA990C7)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Rendering::Universal::Renderer2DData*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_GETPROJECTEDSHADOWMATERIAL_OFFSET))(F9D21BA712E99728, EFD33DA7EBA990C7);
		}

		static ::System::Void InitializeBudget(::System::UInt32 EDD648C6DA7F4D11)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_INITIALIZEBUDGET_OFFSET))(EDD648C6DA7F4D11);
		}

		static ::System::Void set_maxTextureCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_SET_MAXTEXTURECOUNT_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::Material* GetSpriteSelfShadowMaterial(::UnityEngine::Rendering::Universal::Renderer2DData* F9D21BA712E99728, ::System::Int32 EFD33DA7EBA990C7)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Rendering::Universal::Renderer2DData*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_GETSPRITESELFSHADOWMATERIAL_OFFSET))(F9D21BA712E99728, EFD33DA7EBA990C7);
		}

		static ::UnityEngine::Material* GetStencilOnlyShadowMaterial(::UnityEngine::Rendering::Universal::Renderer2DData* F9D21BA712E99728, ::System::Int32 EFD33DA7EBA990C7)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Rendering::Universal::Renderer2DData*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_GETSTENCILONLYSHADOWMATERIAL_OFFSET))(F9D21BA712E99728, EFD33DA7EBA990C7);
		}

		static ::System::Void CreateShadowRenderTexture_1(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214, ::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB, ::System::Int32 ECB37F0704A364F4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::Universal::RenderingData, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_CREATESHADOWRENDERTEXTURE_1_OFFSET))(AC63F4234E5AC364, EF964BCCCCCC3214, ECBBC9A2DDF7A7AB, ECB37F0704A364F4);
		}

		static ::System::Boolean RenderShadows(::UnityEngine::Rendering::Universal::IRenderPass2D* AC63F4234E5AC364, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214, ::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB, ::System::Int32 B40F99670CCDBEEC, ::UnityEngine::Rendering::Universal::Light2D* F81CF1912C7BCBF9, ::System::Single FB9C6C948FD50820, ::UnityEngine::Rendering::RenderTargetIdentifier F0978CC2AEEE00BC, ::System::Int32 AD2A7BB7E149164A)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::IRenderPass2D*, ::UnityEngine::Rendering::Universal::RenderingData, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Rendering::Universal::Light2D*, ::System::Single, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_RENDERSHADOWS_OFFSET))(AC63F4234E5AC364, EF964BCCCCCC3214, ECBBC9A2DDF7A7AB, B40F99670CCDBEEC, F81CF1912C7BCBF9, FB9C6C948FD50820, F0978CC2AEEE00BC, AD2A7BB7E149164A);
		}

		static ::Il2CppArray<::UnityEngine::Material*>* CreateMaterials(::UnityEngine::Shader* F6CD076F48C9FDE8, ::System::Int32 AC63F4234E5AC364)
		{
			return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::UnityEngine::Shader*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_CREATEMATERIALS_OFFSET))(F6CD076F48C9FDE8, AC63F4234E5AC364);
		}

		static ::System::Void ReleaseShadowRenderTexture(::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB, ::System::Int32 ECB37F0704A364F4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_RELEASESHADOWRENDERTEXTURE_OFFSET))(ECBBC9A2DDF7A7AB, ECB37F0704A364F4);
		}

		static ::System::Void DisableGlobalShadowTexture(::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_DISABLEGLOBALSHADOWTEXTURE_OFFSET))(ECBBC9A2DDF7A7AB);
		}

		static ::System::UInt32 get_maxTextureCount()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_GET_MAXTEXTURECOUNT_OFFSET))();
		}

		static ::System::Void SetShadowProjectionGlobals(::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB, ::UnityEngine::Rendering::Universal::ShadowCaster2D* AA288A5698F32055)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::ShadowCaster2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_SETSHADOWPROJECTIONGLOBALS_OFFSET))(ECBBC9A2DDF7A7AB, AA288A5698F32055);
		}

		static ::UnityEngine::Material* GetGeometryUnshadowMaterial(::UnityEngine::Rendering::Universal::Renderer2DData* F9D21BA712E99728, ::System::Int32 EFD33DA7EBA990C7)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Rendering::Universal::Renderer2DData*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_GETGEOMETRYUNSHADOWMATERIAL_OFFSET))(F9D21BA712E99728, EFD33DA7EBA990C7);
		}

		static ::UnityEngine::Material* GetSpriteUnshadowMaterial(::UnityEngine::Rendering::Universal::Renderer2DData* F9D21BA712E99728, ::System::Int32 EFD33DA7EBA990C7)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Rendering::Universal::Renderer2DData*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWRENDERING_GETSPRITEUNSHADOWMATERIAL_OFFSET))(F9D21BA712E99728, EFD33DA7EBA990C7);
		}
	};
}
