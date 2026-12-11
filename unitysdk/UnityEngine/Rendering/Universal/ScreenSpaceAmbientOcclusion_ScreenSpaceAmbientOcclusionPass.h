#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_BlurTypes.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_ShaderPasses.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceAmbientOcclusionSettings; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D4FB10)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D519D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_GETPASSORDER_OFFSET UNITYSDK_OFFSET(0x14D52200)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_GET_ISRENDERERDEFERRED_OFFSET UNITYSDK_OFFSET(0x14D50450)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_ISAFTEROPAQUEPASS_OFFSET UNITYSDK_OFFSET(0x14D52730)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_ONCAMERACLEANUP_OFFSET UNITYSDK_OFFSET(0x14D52750)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0x14D50470)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_RENDERANDSETBASEMAP_OFFSET UNITYSDK_OFFSET(0x14D52390)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D50260)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D527F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4FF40)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex = 47384;

	class ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_m_BilateralPasses()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0x28A18, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_m_BilateralTexturesIndices()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0x28A20, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_m_KawasePasses()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0x28A28, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_m_KawaseAfterOpaquePasses()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0x28A30, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_m_GaussianPasses()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0x28A38, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_m_GaussianTexturesIndices()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0x28A40, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_m_GaussianAfterOpaquePasses()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0x28A48, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_m_BilateralAfterOpaquePasses()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0x28A50, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_m_KawaseTexturesIndices()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0x28A58, 2);
		}
		static ::System::Int32* StaticGet_s_KawaseBlurIterationID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0xAFFC, 1);
		}
		static ::System::Int32* StaticGet_s_CameraViewYExtentID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0xB000, 1);
		}
		static ::System::Int32* StaticGet_s_CameraViewZExtentID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0xB004, 1);
		}
		static ::System::Int32* StaticGet_s_SSAOBlueNoiseParamsID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0xB008, 1);
		}
		static ::System::Int32* StaticGet_s_SSAOParamsID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0xB00C, 1);
		}
		static ::System::Int32* StaticGet_s_BlueNoiseTextureID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0xB010, 1);
		}
		static ::System::Int32* StaticGet_s_LastKawasePass()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0xB014, 1);
		}
		static ::System::Int32* StaticGet_s_CameraViewXExtentID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0xB018, 1);
		}
		static ::System::Int32* StaticGet_s_ProjectionParams2ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0xB01C, 1);
		}
		static ::System::Int32* StaticGet_s_CameraViewProjectionsID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0xB020, 1);
		}
		static ::System::Int32* StaticGet_s_CameraViewTopLeftCornerID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_TypeDefinitionIndex)->GetStaticField(0xB024, 1);
		}
		// static const ::System::Int32 k_FinalTexID = 0x3; // 0x0
		// static const ::System::String* k_SSAOTextureName; // 0x0
		// static const ::System::String* k_SSAOAmbientOcclusionParamName; // 0x0
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* m_SSAOTextures; // 0xE0
		::Il2CppArray<::UnityEngine::Vector4>* m_CameraYExtent; // 0xE8
		::Il2CppArray<::UnityEngine::Vector4>* m_CameraXExtent; // 0xF0
		::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusionSettings* m_CurrentSettings; // 0xF8
		::System::String* profilerTag; // 0x100
		::Il2CppArray<::UnityEngine::Texture2D*>* m_BlueNoiseTextures; // 0x108
		::UnityEngine::Rendering::Universal::ScriptableRenderer* m_Renderer; // 0x110
		::Il2CppArray<::UnityEngine::Matrix4x4>* m_CameraViewProjections; // 0x118
		::Il2CppArray<::UnityEngine::Vector4>* m_CameraZExtent; // 0x120
		::Il2CppArray<::UnityEngine::Vector4>* m_CameraTopLeftCorner; // 0x128
		::UnityEngine::Material* m_Material; // 0x130
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0x138
		::UnityEngine::RenderTextureDescriptor m_AOPassDescriptor; // 0x140
		::System::Boolean m_SupportsR8RenderTextureFormat; // 0x174
		::System::Byte _padding0[0x3];
		::System::Single m_BlurRandomOffsetX; // 0x178
		::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_BlurTypes m_BlurType; // 0x17C
		::System::Int32 m_BlueNoiseTextureIndex; // 0x180
		::System::Single m_BlurRandomOffsetY; // 0x184

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS__CCTOR_OFFSET))();
		}

		::System::Boolean get_isRendererDeferred()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_GET_ISRENDERERDEFERRED_OFFSET))(this);
		}

		::System::Boolean Setup(::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusionSettings*& E8FA1F697FE0914D, ::UnityEngine::Rendering::Universal::ScriptableRenderer*& B139C40FA156547E, ::UnityEngine::Material*& B81365029BF3C26C, ::Il2CppArray<::UnityEngine::Texture2D*>*& E68E3D93F97D6D95)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusionSettings*&, ::UnityEngine::Rendering::Universal::ScriptableRenderer*&, ::UnityEngine::Material*&, ::Il2CppArray<::UnityEngine::Texture2D*>*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_SETUP_OFFSET))(this, E8FA1F697FE0914D, B139C40FA156547E, B81365029BF3C26C, E68E3D93F97D6D95);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void RenderAndSetBaseMap(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::ScriptableRenderer*& B139C40FA156547E, ::UnityEngine::Material*& F1CD1F88EA7405C7, ::UnityEngine::Rendering::RTHandle*& B0DD532B76FC6C48, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702, ::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_ShaderPasses AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::ScriptableRenderer*&, ::UnityEngine::Material*&, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_ShaderPasses))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_RENDERANDSETBASEMAP_OFFSET))(BA7C6ED53DB25D8F, EF964BCCCCCC3214, B139C40FA156547E, F1CD1F88EA7405C7, B0DD532B76FC6C48, A729875DF9D84702, AC63F4234E5AC364);
		}

		static ::System::Void GetPassOrder(::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_BlurTypes BA2265F276801543, ::System::Boolean A27D6C592C66F0A9, ::Il2CppArray<::System::Int32>*& A5E66A158E9642BF, ::Il2CppArray<::System::Object*>*& E64785AE51A25A5E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_BlurTypes, ::System::Boolean, ::Il2CppArray<::System::Int32>*&, ::Il2CppArray<::System::Object*>*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_GETPASSORDER_OFFSET))(BA2265F276801543, A27D6C592C66F0A9, A5E66A158E9642BF, E64785AE51A25A5E);
		}

		static ::System::Boolean IsAfterOpaquePass(::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_ShaderPasses& AC63F4234E5AC364)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass_ShaderPasses&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_ISAFTEROPAQUEPASS_OFFSET))(AC63F4234E5AC364);
		}

		::System::Void OnCameraCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_ONCAMERACLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_SCREENSPACEAMBIENTOCCLUSIONPASS_DISPOSE_OFFSET))(this);
		}
	};
}
