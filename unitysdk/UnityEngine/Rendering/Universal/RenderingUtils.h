#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/FormatUsage.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/AttachmentDescriptor.h"
#include "unitysdk/UnityEngine/Rendering/ClearFlag.h"
#include "unitysdk/UnityEngine/Rendering/ComputeQueueType.h"
#include "unitysdk/UnityEngine/Rendering/GraphicsDeviceType.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/SortingCriteria.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/TextureWrapMode.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureDesc.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/CullingResults.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering { class ScaleFunc; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_ADDSTALERESOURCETOPOOLORRELEASE_OFFSET UNITYSDK_OFFSET(0x14EC37A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_BLIT_1_OFFSET UNITYSDK_OFFSET(0x14EAFA20)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_BLIT_OFFSET UNITYSDK_OFFSET(0x14EAF850)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_CLEARSYSTEMINFOCACHE_OFFSET UNITYSDK_OFFSET(0x14EC3D80)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_CONTAINS_1_OFFSET UNITYSDK_OFFSET(0x14EC2FD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_CONTAINS_OFFSET UNITYSDK_OFFSET(0x14EC2070)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_COUNTDISTINCT_OFFSET UNITYSDK_OFFSET(0x14EC3FF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_CREATEDRAWINGSETTINGS_1_OFFSET UNITYSDK_OFFSET(0x14EC2DC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_CREATEDRAWINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14EC2C80)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_EXECUTEANDCLEARCOMMANDBUFFERASYNC_OFFSET UNITYSDK_OFFSET(0x14EC4D40)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_EXECUTEANDCLEARCOMMANDBUFFER_OFFSET UNITYSDK_OFFSET(0x14EC2020)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_FINALBLIT_OFFSET UNITYSDK_OFFSET(0x14EA4F60)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GETCAMERATARGETIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x14EA4E80)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GETLASTVALIDCOLORBUFFERINDEX_OFFSET UNITYSDK_OFFSET(0x14EC3C70)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GETVALIDCOLORBUFFERCOUNT_1_OFFSET UNITYSDK_OFFSET(0x14EC41D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GETVALIDCOLORBUFFERCOUNT_OFFSET UNITYSDK_OFFSET(0x14EC31C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GET_EMPTYATTACHMENT_OFFSET UNITYSDK_OFFSET(0x14EC4D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GET_ERRORMATERIAL_OFFSET UNITYSDK_OFFSET(0x14EC2A70)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GET_FULLSCREENMESH_OFFSET UNITYSDK_OFFSET(0x14EC4440)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GET_USEBYTEADDRESSBUFFERFORLIGHTDATA_OFFSET UNITYSDK_OFFSET(0x14EC3C60)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GET_USESTRUCTUREDBUFFER_OFFSET UNITYSDK_OFFSET(0x14EC2630)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_INDEXOF_1_OFFSET UNITYSDK_OFFSET(0x14EC4AA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_INDEXOF_OFFSET UNITYSDK_OFFSET(0x14EC2560)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_ISMRT_1_OFFSET UNITYSDK_OFFSET(0x14EC4100)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_ISMRT_OFFSET UNITYSDK_OFFSET(0x14EC3F20)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_LASTVALID_OFFSET UNITYSDK_OFFSET(0x14EC3820)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_MULTISAMPLEDEPTHRESOLVESUPPORTED_OFFSET UNITYSDK_OFFSET(0x14EC3D20)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_REALLOCATEIFNEEDED_1_OFFSET UNITYSDK_OFFSET(0x14EA49D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_REALLOCATEIFNEEDED_2_OFFSET UNITYSDK_OFFSET(0x14EC4DD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_REALLOCATEIFNEEDED_OFFSET UNITYSDK_OFFSET(0x14EC3260)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_RENDEROBJECTSWITHERROR_OFFSET UNITYSDK_OFFSET(0x14EC2640)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_RTHANDLENEEDSREALLOC_OFFSET UNITYSDK_OFFSET(0x14E952D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_SEQUENCEEQUAL_OFFSET UNITYSDK_OFFSET(0x14EC2FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_SETMAXRTHANDLEPOOLCAPACITY_OFFSET UNITYSDK_OFFSET(0x14EC3E60)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_SETSCALEBIASRT_OFFSET UNITYSDK_OFFSET(0x14EC4270)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_SETVIEWANDPROJECTIONMATRICES_OFFSET UNITYSDK_OFFSET(0x14EC2140)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_SUPPORTSGRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x14EC4B60)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_SUPPORTSLIGHTLAYERS_OFFSET UNITYSDK_OFFSET(0x14EC4B50)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_SUPPORTSRENDERTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x14E958A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EC38D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RenderingUtils_TypeDefinitionIndex = 48266;

	class RenderingUtils : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Experimental::Rendering::FormatUsage, ::System::Boolean>*>** StaticGet_m_GraphicsFormatSupport()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Experimental::Rendering::FormatUsage, ::System::Boolean>*>**)Il2CppClass::FromTypeDefinitionIndex(RenderingUtils_TypeDefinitionIndex)->GetStaticField(0x293B8, 2);
		}
		static ::UnityEngine::Mesh** StaticGet_s_FullscreenMesh()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(RenderingUtils_TypeDefinitionIndex)->GetStaticField(0x293C0, 2);
		}
		static ::UnityEngine::Material** StaticGet_s_ErrorMaterial()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(RenderingUtils_TypeDefinitionIndex)->GetStaticField(0x293C8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::RenderTextureFormat, ::System::Boolean>** StaticGet_m_RenderTextureFormatSupport()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::RenderTextureFormat, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(RenderingUtils_TypeDefinitionIndex)->GetStaticField(0x293D0, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>** StaticGet_m_LegacyShaderPassNames()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>**)Il2CppClass::FromTypeDefinitionIndex(RenderingUtils_TypeDefinitionIndex)->GetStaticField(0x293D8, 2);
		}
		static ::UnityEngine::Rendering::AttachmentDescriptor* StaticGet_s_EmptyAttachment()
		{
			return (::UnityEngine::Rendering::AttachmentDescriptor*)Il2CppClass::FromTypeDefinitionIndex(RenderingUtils_TypeDefinitionIndex)->GetStaticField(0xB608, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS__CCTOR_OFFSET))();
		}

		static ::System::Void ExecuteAndClearCommandBuffer(::UnityEngine::Rendering::ScriptableRenderContext B3A520062982CAA4, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_EXECUTEANDCLEARCOMMANDBUFFER_OFFSET))(B3A520062982CAA4, BA7C6ED53DB25D8F);
		}

		static ::System::Boolean Contains(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* FF234AD3F764F6AB, ::UnityEngine::Rendering::RenderTargetIdentifier E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_CONTAINS_OFFSET))(FF234AD3F764F6AB, E195662459BB85EA);
		}

		static ::System::Void SetViewAndProjectionMatrices(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Matrix4x4 F780829687CD2246, ::UnityEngine::Matrix4x4 EF65F30F35CCB82C, ::System::Boolean E8E3AF78877D941E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_SETVIEWANDPROJECTIONMATRICES_OFFSET))(BA7C6ED53DB25D8F, F780829687CD2246, EF65F30F35CCB82C, E8E3AF78877D941E);
		}

		static ::System::Int32 IndexOf(::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* FF234AD3F764F6AB, ::UnityEngine::Rendering::RenderTargetIdentifier E195662459BB85EA)
		{
			return ((::System::Int32(*)(::Il2CppArray<::UnityEngine::Rendering::RTHandle*>*, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_INDEXOF_OFFSET))(FF234AD3F764F6AB, E195662459BB85EA);
		}

		static ::System::Boolean get_useStructuredBuffer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GET_USESTRUCTUREDBUFFER_OFFSET))();
		}

		static ::System::Void RenderObjectsWithError(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::CullingResults& E3F2F7FB0DACD595, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::FilteringSettings FD8B946E621FF604, ::UnityEngine::Rendering::SortingCriteria F2C2303EF5A7E58B)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CullingResults&, ::UnityEngine::Camera*, ::UnityEngine::Rendering::FilteringSettings, ::UnityEngine::Rendering::SortingCriteria))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_RENDEROBJECTSWITHERROR_OFFSET))(EFF8DE3240CAF48C, E3F2F7FB0DACD595, F5E5245F24835D14, FD8B946E621FF604, F2C2303EF5A7E58B);
		}

		static ::UnityEngine::Rendering::DrawingSettings CreateDrawingSettings(::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* AC9BDF2ECB8335CA, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::SortingCriteria E30ACE00ED69B8F0)
		{
			return ((::UnityEngine::Rendering::DrawingSettings(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::SortingCriteria))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_CREATEDRAWINGSETTINGS_OFFSET))(AC9BDF2ECB8335CA, EF964BCCCCCC3214, E30ACE00ED69B8F0);
		}

		static ::System::Boolean Contains_1(::UnityEngine::Rendering::ClearFlag BF834F5665C88EA2, ::UnityEngine::Rendering::ClearFlag E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Rendering::ClearFlag))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_CONTAINS_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean SequenceEqual(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* FCE701EDA934F910, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_SEQUENCEEQUAL_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}

		static ::System::UInt32 GetValidColorBufferCount(::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* A6AA6DB17167422F)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::UnityEngine::Rendering::RTHandle*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GETVALIDCOLORBUFFERCOUNT_OFFSET))(A6AA6DB17167422F);
		}

		static ::System::Boolean ReAllocateIfNeeded(::UnityEngine::Rendering::RTHandle*& E60C781D5FF2FD9B, ::UnityEngine::Vector2 FAA35AB0909095B9, ::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Vector2, ::UnityEngine::RenderTextureDescriptor&, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::System::Boolean, ::System::Int32, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_REALLOCATEIFNEEDED_OFFSET))(E60C781D5FF2FD9B, FAA35AB0909095B9, A92A0A9E01FA6BEC, A874E8B65468FDA9, B938CC276531C652, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, E72BDBB74FF9E4A2);
		}

		static ::System::Void FinalBlit(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A49A55C10B2E1BEE, ::System::Boolean A5CEB10988AF72F8)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Material*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_FINALBLIT_OFFSET))(BA7C6ED53DB25D8F, F8200853BC1864A9, FF234AD3F764F6AB, A5EC181AC2EC5E6E, B47406B3403FBBD5, E004F88A6FE0D102, B81365029BF3C26C, A49A55C10B2E1BEE, A5CEB10988AF72F8);
		}

		static ::System::Int32 LastValid(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* FF234AD3F764F6AB)
		{
			return ((::System::Int32(*)(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_LASTVALID_OFFSET))(FF234AD3F764F6AB);
		}

		static ::System::Boolean get_useByteAddressBufferForLightData()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GET_USEBYTEADDRESSBUFFERFORLIGHTDATA_OFFSET))();
		}

		static ::System::Boolean SupportsRenderTextureFormat(::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::RenderTextureFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_SUPPORTSRENDERTEXTUREFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		static ::UnityEngine::Rendering::DrawingSettings CreateDrawingSettings_1(::UnityEngine::Rendering::ShaderTagId A1B08E545981F2E9, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::SortingCriteria E30ACE00ED69B8F0)
		{
			return ((::UnityEngine::Rendering::DrawingSettings(*)(::UnityEngine::Rendering::ShaderTagId, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::SortingCriteria))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_CREATEDRAWINGSETTINGS_1_OFFSET))(A1B08E545981F2E9, EF964BCCCCCC3214, E30ACE00ED69B8F0);
		}

		static ::System::Int32 GetLastValidColorBufferIndex(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* A6AA6DB17167422F)
		{
			return ((::System::Int32(*)(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GETLASTVALIDCOLORBUFFERINDEX_OFFSET))(A6AA6DB17167422F);
		}

		static ::System::Boolean MultisampleDepthResolveSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_MULTISAMPLEDEPTHRESOLVESUPPORTED_OFFSET))();
		}

		static ::UnityEngine::Rendering::RenderTargetIdentifier GetCameraTargetIdentifier(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GETCAMERATARGETIDENTIFIER_OFFSET))(EF964BCCCCCC3214);
		}

		static ::System::Void ClearSystemInfoCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_CLEARSYSTEMINFOCACHE_OFFSET))();
		}

		static ::System::Boolean SetMaxRTHandlePoolCapacity(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_SETMAXRTHANDLEPOOLCAPACITY_OFFSET))(FA172B34FBD2D791);
		}

		static ::System::Boolean IsMRT(::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* A6AA6DB17167422F)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::UnityEngine::Rendering::RTHandle*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_ISMRT_OFFSET))(A6AA6DB17167422F);
		}

		static ::System::UInt32 CountDistinct(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* FF234AD3F764F6AB, ::UnityEngine::Rendering::RenderTargetIdentifier E195662459BB85EA)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_COUNTDISTINCT_OFFSET))(FF234AD3F764F6AB, E195662459BB85EA);
		}

		static ::System::Void AddStaleResourceToPoolOrRelease(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc A647DED12DEDADCB, ::UnityEngine::Rendering::RTHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_ADDSTALERESOURCETOPOOLORRELEASE_OFFSET))(A647DED12DEDADCB, E60C781D5FF2FD9B);
		}

		static ::UnityEngine::Material* get_errorMaterial()
		{
			return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GET_ERRORMATERIAL_OFFSET))();
		}

		static ::System::Boolean IsMRT_1(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* A6AA6DB17167422F)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_ISMRT_1_OFFSET))(A6AA6DB17167422F);
		}

		static ::System::Void SetScaleBiasRt(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_SETSCALEBIASRT_OFFSET))(BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		static ::System::Boolean RTHandleNeedsReAlloc(::UnityEngine::Rendering::RTHandle* E60C781D5FF2FD9B, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc& A92A0A9E01FA6BEC, ::System::Boolean E4F21E2337DAC050)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_RTHANDLENEEDSREALLOC_OFFSET))(E60C781D5FF2FD9B, A92A0A9E01FA6BEC, E4F21E2337DAC050);
		}

		static ::UnityEngine::Mesh* get_fullscreenMesh()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GET_FULLSCREENMESH_OFFSET))();
		}

		static ::System::Void Blit(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rect AB1E658AC250A521, ::UnityEngine::Rendering::RTHandle* E05C17974CBF7288, ::UnityEngine::Rendering::RenderBufferLoadAction BF04C619124A4337, ::UnityEngine::Rendering::RenderBufferStoreAction BAC14884D4D80EE7, ::UnityEngine::Rendering::RTHandle* BD4331ECC3F77605, ::UnityEngine::Rendering::RenderBufferLoadAction BB7961A28E34CA72, ::UnityEngine::Rendering::RenderBufferStoreAction BA2B9B446582396E, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A49A55C10B2E1BEE)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rect, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_BLIT_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, AB1E658AC250A521, E05C17974CBF7288, BF04C619124A4337, BAC14884D4D80EE7, BD4331ECC3F77605, BB7961A28E34CA72, BA2B9B446582396E, E28D2FC0C7BBFADF, B6E694764F7BA34C, B81365029BF3C26C, A49A55C10B2E1BEE);
		}

		static ::System::Int32 IndexOf_1(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* FF234AD3F764F6AB, ::UnityEngine::Rendering::RenderTargetIdentifier E195662459BB85EA)
		{
			return ((::System::Int32(*)(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_INDEXOF_1_OFFSET))(FF234AD3F764F6AB, E195662459BB85EA);
		}

		static ::System::Void Blit_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rect AB1E658AC250A521, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A49A55C10B2E1BEE)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rect, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_BLIT_1_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, AB1E658AC250A521, A5EC181AC2EC5E6E, B47406B3403FBBD5, E004F88A6FE0D102, E28D2FC0C7BBFADF, B6E694764F7BA34C, B81365029BF3C26C, A49A55C10B2E1BEE);
		}

		static ::System::Boolean SupportsLightLayers(::UnityEngine::Rendering::GraphicsDeviceType F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::GraphicsDeviceType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_SUPPORTSLIGHTLAYERS_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean SupportsGraphicsFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::FormatUsage E39314039570C0C4)
		{
			return ((::System::Boolean(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::FormatUsage))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_SUPPORTSGRAPHICSFORMAT_OFFSET))(FE25F91B8C8E97FF, E39314039570C0C4);
		}

		static ::System::UInt32 GetValidColorBufferCount_1(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* A6AA6DB17167422F)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GETVALIDCOLORBUFFERCOUNT_1_OFFSET))(A6AA6DB17167422F);
		}

		static ::System::Void ExecuteAndClearCommandBufferAsync(::UnityEngine::Rendering::ScriptableRenderContext B3A520062982CAA4, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::ComputeQueueType B96B12DE85CB3A92)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ComputeQueueType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_EXECUTEANDCLEARCOMMANDBUFFERASYNC_OFFSET))(B3A520062982CAA4, BA7C6ED53DB25D8F, B96B12DE85CB3A92);
		}

		static ::UnityEngine::Rendering::AttachmentDescriptor get_emptyAttachment()
		{
			return ((::UnityEngine::Rendering::AttachmentDescriptor(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_GET_EMPTYATTACHMENT_OFFSET))();
		}

		static ::System::Boolean ReAllocateIfNeeded_1(::UnityEngine::Rendering::RTHandle*& E60C781D5FF2FD9B, ::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::RenderTextureDescriptor&, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::System::Boolean, ::System::Int32, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_REALLOCATEIFNEEDED_1_OFFSET))(E60C781D5FF2FD9B, A92A0A9E01FA6BEC, A874E8B65468FDA9, B938CC276531C652, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, E72BDBB74FF9E4A2);
		}

		static ::System::Boolean ReAllocateIfNeeded_2(::UnityEngine::Rendering::RTHandle*& E60C781D5FF2FD9B, ::UnityEngine::Rendering::ScaleFunc* A0C17D100492DBD0, ::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::ScaleFunc*, ::UnityEngine::RenderTextureDescriptor&, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::System::Boolean, ::System::Int32, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERINGUTILS_REALLOCATEIFNEEDED_2_OFFSET))(E60C781D5FF2FD9B, A0C17D100492DBD0, A92A0A9E01FA6BEC, A874E8B65468FDA9, B938CC276531C652, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, E72BDBB74FF9E4A2);
		}
	};
}
