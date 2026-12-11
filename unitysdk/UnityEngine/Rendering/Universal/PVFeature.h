#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RendererListHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/CullingResults.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering::Universal { class PVFeature_GreenBackgroundPass; }
namespace UnityEngine::Rendering::Universal { class PVFeature_GreenDepthOcclusionPass; }
namespace UnityEngine::Rendering::Universal { class PVFeature_GreenOpaqueSnapshotPass; }
namespace UnityEngine::Rendering::Universal { class PVFeature_GreenTransparentPass; }
namespace UnityEngine::Rendering::Universal { class PVFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal { class PVFeature_SelectionPass; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14E10ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_CREATERENDERERLIST_OFFSET UNITYSDK_OFFSET(0x14E126C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14E11FF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E12B00)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GETPVINTERMEDIATEDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14E11A00)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GETPVOUTPUTDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14E11AA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_RELEASERT_OFFSET UNITYSDK_OFFSET(0x14E12540)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_REPLACERT_OFFSET UNITYSDK_OFFSET(0x14E11BF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_SYNCSHADERTAGIDS_OFFSET UNITYSDK_OFFSET(0x14E10E10)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_UPDATEPVTEXELSIZES_OFFSET UNITYSDK_OFFSET(0x14E11B30)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E10DC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E125E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PVFeature_TypeDefinitionIndex = 47855;

	class PVFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::UnityEngine::RenderTexture** StaticGet_normalRT()
		{
			return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0xEC20, 2);
		}
		static ::UnityEngine::RenderTexture** StaticGet_depthRT()
		{
			return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0xEC28, 2);
		}
		static ::UnityEngine::RenderTexture** StaticGet_idRT()
		{
			return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0xEC30, 2);
		}
		static ::UnityEngine::RenderTexture** StaticGet_positionRT()
		{
			return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0xEC38, 2);
		}
		static ::UnityEngine::RenderTexture** StaticGet_selectionRT()
		{
			return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0xEC40, 2);
		}
		static ::UnityEngine::RenderTexture** StaticGet_greenScreenRT()
		{
			return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0xEC48, 2);
		}
		static ::UnityEngine::RenderTexture** StaticGet_albedoRT()
		{
			return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0xEC50, 2);
		}
		static ::UnityEngine::RenderTexture** StaticGet_lightShadowRT()
		{
			return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0xEC58, 2);
		}
		static ::System::Boolean* StaticGet_outputGreenScreen()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0x8508, 1);
		}
		static ::System::Single* StaticGet_depthRemapFar()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0x850C, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_pvSourceTexelSize()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0x8510, 1);
		}
		static ::UnityEngine::Vector3* StaticGet_positionMax()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0x8520, 1);
		}
		static ::System::Boolean* StaticGet_transparentBackground()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0x852C, 1);
		}
		static ::System::Boolean* StaticGet_outputNormal()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0x852D, 1);
		}
		static ::System::Boolean* StaticGet_outputPosition()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0x852E, 1);
		}
		static ::System::Boolean* StaticGet_outputId()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0x852F, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_pvTexelSize()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0x8530, 1);
		}
		static ::System::Boolean* StaticGet_outputAlbedo()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0x8540, 1);
		}
		static ::System::Boolean* StaticGet_outputDepth()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0x8541, 1);
		}
		static ::System::Boolean* StaticGet_outputLightShadow()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0x8542, 1);
		}
		static ::System::Boolean* StaticGet_outputSelection()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0x8543, 1);
		}
		static ::UnityEngine::Vector3* StaticGet_positionMin()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(PVFeature_TypeDefinitionIndex)->GetStaticField(0x8544, 1);
		}
		::UnityEngine::Rendering::Universal::RenderPassEvent selectionPassEvent; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::Universal::PVFeature_PassSettings* settings; // 0x28
		::UnityEngine::Rendering::Universal::PVFeature_GreenBackgroundPass* _greenBackgroundPass; // 0x30
		::UnityEngine::Rendering::Universal::PVFeature_GreenOpaqueSnapshotPass* _greenOpaqueSnapshotPass; // 0x38
		::UnityEngine::Rendering::Universal::PVFeature_GreenDepthOcclusionPass* _greenDepthOcclusionPass; // 0x40
		::UnityEngine::Rendering::Universal::PVFeature_GreenTransparentPass* _greenTransparentPass; // 0x48
		::UnityEngine::Rendering::Universal::PVFeature_SelectionPass* _selectionPass; // 0x50
		::UnityEngine::Material* _selectionMaterial; // 0x58

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE__CTOR_OFFSET))(this);
		}

		static ::System::Void SyncShaderTagIds(::Il2CppArray<::System::String*>* FF234AD3F764F6AB, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>*& BBF0633549F8E249)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_SYNCSHADERTAGIDS_OFFSET))(FF234AD3F764F6AB, BBF0633549F8E249);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_CREATE_OFFSET))(this);
		}

		static ::System::Void ReplaceRT(::UnityEngine::RenderTexture*& AC56E011A0135032, ::UnityEngine::RenderTextureDescriptor A647DED12DEDADCB, ::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean EDFC50EFB0DBCF90)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*&, ::UnityEngine::RenderTextureDescriptor, ::UnityEngine::RenderTextureFormat, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_REPLACERT_OFFSET))(AC56E011A0135032, A647DED12DEDADCB, FE25F91B8C8E97FF, E72BDBB74FF9E4A2, EDFC50EFB0DBCF90);
		}

		static ::System::Void ReleaseRT(::UnityEngine::RenderTexture*& AC56E011A0135032)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_RELEASERT_OFFSET))(AC56E011A0135032);
		}

		static ::System::Void UpdatePvTexelSizes(::System::Int32 A371917A2A22DC91, ::System::Int32 B03A6C2E7338F7D8, ::System::Int32 FFE26D785AD848DC, ::System::Int32 E10226C6ADEE70AF)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_UPDATEPVTEXELSIZES_OFFSET))(A371917A2A22DC91, B03A6C2E7338F7D8, FFE26D785AD848DC, E10226C6ADEE70AF);
		}

		static ::UnityEngine::RenderTextureDescriptor GetPvIntermediateDescriptor(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GETPVINTERMEDIATEDESCRIPTOR_OFFSET))(EF964BCCCCCC3214);
		}

		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle CreateRendererList(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* ED6902B51428D3F3, ::UnityEngine::Rendering::CullingResults E3F2F7FB0DACD595, ::UnityEngine::Camera* F5E5245F24835D14, ::System::UInt32 F5B5CB20B4410451, ::UnityEngine::Material* BB99076707C24A6D, ::System::Int32 A5F44ED0C0C29F18, ::System::Boolean AFCFC0313B15F330, ::System::Boolean F973B1C75D421065)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::RendererListHandle(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>*, ::UnityEngine::Rendering::CullingResults, ::UnityEngine::Camera*, ::System::UInt32, ::UnityEngine::Material*, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_CREATERENDERERLIST_OFFSET))(BBB5C00340068E9A, FFBFD5E0390522F2, ED6902B51428D3F3, E3F2F7FB0DACD595, F5E5245F24835D14, F5B5CB20B4410451, BB99076707C24A6D, A5F44ED0C0C29F18, AFCFC0313B15F330, F973B1C75D421065);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		static ::UnityEngine::RenderTextureDescriptor GetPvOutputDescriptor(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PVFEATURE_GETPVOUTPUTDESCRIPTOR_OFFSET))(EF964BCCCCCC3214);
		}
	};
}
