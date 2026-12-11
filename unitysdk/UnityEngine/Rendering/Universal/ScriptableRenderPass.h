#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPassInput.h"
#include "unitysdk/UnityEngine/Rendering/ClearFlag.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/SortingCriteria.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class DebugHandler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_BLIT_1_OFFSET UNITYSDK_OFFSET(0x14E7F200)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_BLIT_2_OFFSET UNITYSDK_OFFSET(0x14E7F2A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_BLIT_3_OFFSET UNITYSDK_OFFSET(0x14E7F5C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_BLIT_OFFSET UNITYSDK_OFFSET(0x14E7F050)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURECLEAR_OFFSET UNITYSDK_OFFSET(0x14E7F520)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURECOLORSTOREACTIONS_OFFSET UNITYSDK_OFFSET(0x14E7F460)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURECOLORSTOREACTION_OFFSET UNITYSDK_OFFSET(0x14E7E810)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGUREDEPTHSTOREACTION_OFFSET UNITYSDK_OFFSET(0x14E7EDE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGUREINPUTATTACHMENTS_1_OFFSET UNITYSDK_OFFSET(0x14E7E9A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGUREINPUTATTACHMENTS_2_OFFSET UNITYSDK_OFFSET(0x14E7F3C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGUREINPUTATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x14E7E5A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGUREINPUT_OFFSET UNITYSDK_OFFSET(0x14E7EDF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_1_OFFSET UNITYSDK_OFFSET(0x14E41750)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_2_OFFSET UNITYSDK_OFFSET(0x14E7E8C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_3_OFFSET UNITYSDK_OFFSET(0x14E7EAC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_4_OFFSET UNITYSDK_OFFSET(0x14E7EB40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_5_OFFSET UNITYSDK_OFFSET(0x14E7EBB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_6_OFFSET UNITYSDK_OFFSET(0x14E7EE70)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_7_OFFSET UNITYSDK_OFFSET(0x14E7F3F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_8_OFFSET UNITYSDK_OFFSET(0x14E7EEB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_OFFSET UNITYSDK_OFFSET(0x14E7E5C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURE_OFFSET UNITYSDK_OFFSET(0x14E7ECB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CREATEDRAWINGSETTINGS_1_OFFSET UNITYSDK_OFFSET(0x14E49920)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CREATEDRAWINGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14E49970)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x14E4F1A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GETACTIVEDEBUGHANDLER_OFFSET UNITYSDK_OFFSET(0x14E4BFD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GETRENDERPASSEVENTRANGE_OFFSET UNITYSDK_OFFSET(0x14E7F860)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_CLEARCOLOR_OFFSET UNITYSDK_OFFSET(0x14E7F3D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_CLEARFLAG_OFFSET UNITYSDK_OFFSET(0x14E7F290)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_COLORATTACHMENTHANDLES_OFFSET UNITYSDK_OFFSET(0x14E7F1F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_COLORATTACHMENTHANDLE_OFFSET UNITYSDK_OFFSET(0x14E484C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_COLORATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x14E7E870)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_COLORATTACHMENT_OFFSET UNITYSDK_OFFSET(0x14E7F770)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_COLORSTOREACTIONS_OFFSET UNITYSDK_OFFSET(0x14E7EE00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_DEPTHATTACHMENTHANDLE_OFFSET UNITYSDK_OFFSET(0x14E7EC00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_DEPTHATTACHMENT_OFFSET UNITYSDK_OFFSET(0x14E7E790)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_DEPTHSTOREACTION_OFFSET UNITYSDK_OFFSET(0x14E7EBF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_INPUT_OFFSET UNITYSDK_OFFSET(0x14E7EDC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_ISBLITRENDERPASS_OFFSET UNITYSDK_OFFSET(0x14E7EDA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_OVERRIDDENCOLORSTOREACTIONS_OFFSET UNITYSDK_OFFSET(0x14E7F9E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_OVERRIDDENDEPTHSTOREACTION_OFFSET UNITYSDK_OFFSET(0x14E7E8A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_OVERRIDECAMERATARGET_OFFSET UNITYSDK_OFFSET(0x14E7E880)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_PROFILINGSAMPLER_OFFSET UNITYSDK_OFFSET(0x14E7E8B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_RENDERPASSEVENT_OFFSET UNITYSDK_OFFSET(0x14E7F9D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_RENDERPASSQUEUEINDEX_OFFSET UNITYSDK_OFFSET(0x14E7E770)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_RENDERTARGETFORMAT_OFFSET UNITYSDK_OFFSET(0x14E7E5B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_RGRECORDPROFILINGSAMPLER_OFFSET UNITYSDK_OFFSET(0x14E7F7D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_USENATIVERENDERPASS_OFFSET UNITYSDK_OFFSET(0x14E7F9F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_ISINPUTATTACHMENTTRANSIENT_OFFSET UNITYSDK_OFFSET(0x14E7EA50)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_ONCAMERACLEANUP_OFFSET UNITYSDK_OFFSET(0x14E7E990)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0x14E7EDD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_ONFINISHCAMERASTACKRENDERING_OFFSET UNITYSDK_OFFSET(0x14E7EA40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x14E7EA90)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x14E7EE10)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_RECORDRENDERGRAPH_1_OFFSET UNITYSDK_OFFSET(0x14E7F540)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E7F170)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_RESETTARGET_OFFSET UNITYSDK_OFFSET(0x14E5C970)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SETINPUTATTACHMENTTRANSIENT_OFFSET UNITYSDK_OFFSET(0x14E7F380)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SET_ISBLITRENDERPASS_OFFSET UNITYSDK_OFFSET(0x14E7F7C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SET_OVERRIDECAMERATARGET_OFFSET UNITYSDK_OFFSET(0x14E7EBA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SET_PROFILINGSAMPLER_OFFSET UNITYSDK_OFFSET(0x14E7EE60)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SET_RENDERPASSEVENT_OFFSET UNITYSDK_OFFSET(0x14E7EDB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SET_RENDERPASSQUEUEINDEX_OFFSET UNITYSDK_OFFSET(0x14E7F3E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SET_RENDERTARGETFORMAT_OFFSET UNITYSDK_OFFSET(0x14E7E780)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SET_USENATIVERENDERPASS_OFFSET UNITYSDK_OFFSET(0x14E7E890)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_XRCAMERASETUP_1_OFFSET UNITYSDK_OFFSET(0x14E7EE40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_XRCAMERASETUP_OFFSET UNITYSDK_OFFSET(0x14E7EC10)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E7ECC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E302A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRenderPass_TypeDefinitionIndex = 48144;

	class ScriptableRenderPass : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::RTHandle** StaticGet_k_CameraTarget()
		{
			return (::UnityEngine::Rendering::RTHandle**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderPass_TypeDefinitionIndex)->GetStaticField(0x293F0, 2);
		}
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* m_ColorAttachments; // 0x10
		::UnityEngine::Rendering::ProfilingSampler* _profilingSampler_k__BackingField; // 0x18
		::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* m_ColorAttachmentIds; // 0x20
		::UnityEngine::Rendering::RTHandle* m_DepthAttachment; // 0x28
		::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>* _renderTargetFormat_k__BackingField; // 0x30
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* m_InputAttachments; // 0x38
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* m_ColorStoreActions; // 0x40
		::Il2CppArray<::System::Boolean>* m_OverriddenColorStoreActions; // 0x48
		::UnityEngine::Rendering::ProfilingSampler* m_RGRecordProfilingSampler; // 0x50
		::Il2CppArray<::System::Boolean>* m_InputAttachmentIsTransient; // 0x58
		::Unity::Collections::NativeArray_1<::System::Int32> m_InputAttachmentIndices; // 0x60
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> m_ColorAttachmentIndices; // 0x70
		::System::Byte _padding1[0x8];
		::System::Boolean m_UsesRTHandles; // 0x80
		::System::Boolean _isBlitRenderPass_k__BackingField; // 0x81
		::System::Boolean _useNativeRenderPass_k__BackingField; // 0x82
		::System::Boolean _overrideCameraTarget_k__BackingField; // 0x83
		::System::Boolean m_OverriddenDepthStoreAction; // 0x84
		::System::Byte _padding2[0x3];
		::System::Int32 _renderPassQueueIndex_k__BackingField; // 0x88
		::System::Byte _padding3[0x4];
		::UnityEngine::Rendering::RenderTargetIdentifier m_DepthAttachmentId; // 0x90
		::UnityEngine::Rendering::RenderBufferStoreAction m_DepthStoreAction; // 0xC0
		::UnityEngine::Rendering::Universal::RenderPassEvent _renderPassEvent_k__BackingField; // 0xC4
		::UnityEngine::Rendering::Universal::ScriptableRenderPassInput m_Input; // 0xC8
		::UnityEngine::Rendering::ClearFlag m_ClearFlag; // 0xCC
		::UnityEngine::Color m_ClearColor; // 0xD0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS__CTOR_OFFSET))(this);
		}

		::System::Void ConfigureInputAttachments(::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* EF980E50F8CC0871)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGUREINPUTATTACHMENTS_OFFSET))(this, EF980E50F8CC0871);
		}

		::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>* get_renderTargetFormat()
		{
			return ((::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_RENDERTARGETFORMAT_OFFSET))(this);
		}

		::System::Void ConfigureTarget(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* AB35EAC45DFB5930, ::UnityEngine::Rendering::RenderTargetIdentifier B60BB8F443433448)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_OFFSET))(this, AB35EAC45DFB5930, B60BB8F443433448);
		}

		::System::Int32 get_renderPassQueueIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_RENDERPASSQUEUEINDEX_OFFSET))(this);
		}

		::System::Void set_renderTargetFormat(::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SET_RENDERTARGETFORMAT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::RenderTargetIdentifier get_depthAttachment()
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_DEPTHATTACHMENT_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::Universal::DebugHandler* GetActiveDebugHandler(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::UnityEngine::Rendering::Universal::DebugHandler*(*)(::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GETACTIVEDEBUGHANDLER_OFFSET))(EF964BCCCCCC3214);
		}

		::System::Void ConfigureColorStoreAction(::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102, ::System::UInt32 F5CB8FC0F1506921)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderBufferStoreAction, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURECOLORSTOREACTION_OFFSET))(this, E004F88A6FE0D102, F5CB8FC0F1506921);
		}

		::UnityEngine::Rendering::DrawingSettings CreateDrawingSettings(::UnityEngine::Rendering::ShaderTagId A1B08E545981F2E9, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::SortingCriteria E30ACE00ED69B8F0)
		{
			return ((::UnityEngine::Rendering::DrawingSettings(*)(::PVOID, ::UnityEngine::Rendering::ShaderTagId, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::SortingCriteria))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CREATEDRAWINGSETTINGS_OFFSET))(this, A1B08E545981F2E9, EF964BCCCCCC3214, E30ACE00ED69B8F0);
		}

		::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* get_colorAttachments()
		{
			return ((::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_COLORATTACHMENTS_OFFSET))(this);
		}

		::System::Boolean get_overrideCameraTarget()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_OVERRIDECAMERATARGET_OFFSET))(this);
		}

		::System::Void set_useNativeRenderPass(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SET_USENATIVERENDERPASS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ConfigureTarget_1(::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* AB35EAC45DFB5930, ::UnityEngine::Rendering::RTHandle* B60BB8F443433448)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_1_OFFSET))(this, AB35EAC45DFB5930, B60BB8F443433448);
		}

		::System::Boolean get_overriddenDepthStoreAction()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_OVERRIDDENDEPTHSTOREACTION_OFFSET))(this);
		}

		::UnityEngine::Rendering::ProfilingSampler* get_profilingSampler()
		{
			return ((::UnityEngine::Rendering::ProfilingSampler*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_PROFILINGSAMPLER_OFFSET))(this);
		}

		::System::Void ConfigureTarget_2(::UnityEngine::Rendering::RenderTargetIdentifier B2EDAEF001241B6C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_2_OFFSET))(this, B2EDAEF001241B6C);
		}

		::System::Void OnCameraCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_ONCAMERACLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void ConfigureInputAttachments_1(::UnityEngine::Rendering::RTHandle* ED98CF975E7FF3B0, ::System::Boolean F1B7EF55F382F5A3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGUREINPUTATTACHMENTS_1_OFFSET))(this, ED98CF975E7FF3B0, F1B7EF55F382F5A3);
		}

		::System::Void OnFinishCameraStackRendering(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_ONFINISHCAMERASTACKRENDERING_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Boolean IsInputAttachmentTransient(::System::Int32 B3851F917B499A71)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_ISINPUTATTACHMENTTRANSIENT_OFFSET))(this, B3851F917B499A71);
		}

		static ::System::Boolean op_GreaterThan(::UnityEngine::Rendering::Universal::ScriptableRenderPass* AFCA99D64D1661F2, ::UnityEngine::Rendering::Universal::ScriptableRenderPass* F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::ScriptableRenderPass*, ::UnityEngine::Rendering::Universal::ScriptableRenderPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_OP_GREATERTHAN_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		::System::Void ConfigureTarget_3(::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* AB35EAC45DFB5930, ::UnityEngine::Rendering::RTHandle* B60BB8F443433448, ::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>* ADFF5DC5407C59CD)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>*, ::UnityEngine::Rendering::RTHandle*, ::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_3_OFFSET))(this, AB35EAC45DFB5930, B60BB8F443433448, ADFF5DC5407C59CD);
		}

		::System::Void ConfigureTarget_4(::UnityEngine::Rendering::RenderTargetIdentifier B2EDAEF001241B6C, ::UnityEngine::Rendering::RenderTargetIdentifier B60BB8F443433448)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_4_OFFSET))(this, B2EDAEF001241B6C, B60BB8F443433448);
		}

		::System::Void set_overrideCameraTarget(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SET_OVERRIDECAMERATARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ConfigureTarget_5(::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* AB35EAC45DFB5930)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_5_OFFSET))(this, AB35EAC45DFB5930);
		}

		::UnityEngine::Rendering::RenderBufferStoreAction get_depthStoreAction()
		{
			return ((::UnityEngine::Rendering::RenderBufferStoreAction(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_DEPTHSTOREACTION_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle* get_depthAttachmentHandle()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_DEPTHATTACHMENTHANDLE_OFFSET))(this);
		}

		static ::System::Void XRCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* AB35EAC45DFB5930)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&, ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_XRCAMERASETUP_OFFSET))(BA7C6ED53DB25D8F, F8200853BC1864A9, AB35EAC45DFB5930);
		}

		::System::Void Configure(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::RenderTextureDescriptor A02398BCC1B9BD28)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURE_OFFSET))(this, BA7C6ED53DB25D8F, A02398BCC1B9BD28);
		}

		::System::Boolean get_isBlitRenderPass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_ISBLITRENDERPASS_OFFSET))(this);
		}

		::System::Void set_renderPassEvent(::UnityEngine::Rendering::Universal::RenderPassEvent E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SET_RENDERPASSEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::ScriptableRenderPassInput get_input()
		{
			return ((::UnityEngine::Rendering::Universal::ScriptableRenderPassInput(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_INPUT_OFFSET))(this);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Void ConfigureDepthStoreAction(::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderBufferStoreAction))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGUREDEPTHSTOREACTION_OFFSET))(this, E004F88A6FE0D102);
		}

		::System::Void ConfigureInput(::UnityEngine::Rendering::Universal::ScriptableRenderPassInput F9B23E4BAE9ED6E7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderPassInput))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGUREINPUT_OFFSET))(this, F9B23E4BAE9ED6E7);
		}

		::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* get_colorStoreActions()
		{
			return ((::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_COLORSTOREACTIONS_OFFSET))(this);
		}

		static ::System::Boolean op_LessThan(::UnityEngine::Rendering::Universal::ScriptableRenderPass* AFCA99D64D1661F2, ::UnityEngine::Rendering::Universal::ScriptableRenderPass* F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::ScriptableRenderPass*, ::UnityEngine::Rendering::Universal::ScriptableRenderPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_OP_LESSTHAN_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		static ::System::Void XRCameraSetup_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::RenderTargetIdentifier B2EDAEF001241B6C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_XRCAMERASETUP_1_OFFSET))(BA7C6ED53DB25D8F, F8200853BC1864A9, B2EDAEF001241B6C);
		}

		::System::Void set_profilingSampler(::UnityEngine::Rendering::ProfilingSampler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProfilingSampler*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SET_PROFILINGSAMPLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_FRAMECLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::UnityEngine::Rendering::RTHandle* get_colorAttachmentHandle()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_COLORATTACHMENTHANDLE_OFFSET))(this);
		}

		::System::Void ResetTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_RESETTARGET_OFFSET))(this);
		}

		::System::Void ConfigureTarget_6(::UnityEngine::Rendering::RTHandle* B2EDAEF001241B6C, ::UnityEngine::Rendering::RTHandle* B60BB8F443433448)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_6_OFFSET))(this, B2EDAEF001241B6C, B60BB8F443433448);
		}

		::System::Void Blit(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A49A55C10B2E1BEE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_BLIT_OFFSET))(this, BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, B81365029BF3C26C, A49A55C10B2E1BEE);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* get_colorAttachmentHandles()
		{
			return ((::Il2CppArray<::UnityEngine::Rendering::RTHandle*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_COLORATTACHMENTHANDLES_OFFSET))(this);
		}

		::System::Void Blit_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& AB86B43DFE29D347, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A49A55C10B2E1BEE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_BLIT_1_OFFSET))(this, BA7C6ED53DB25D8F, AB86B43DFE29D347, FF234AD3F764F6AB, B81365029BF3C26C, A49A55C10B2E1BEE);
		}

		::UnityEngine::Rendering::ClearFlag get_clearFlag()
		{
			return ((::UnityEngine::Rendering::ClearFlag(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_CLEARFLAG_OFFSET))(this);
		}

		::System::Void Blit_2(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& AB86B43DFE29D347, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A49A55C10B2E1BEE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_BLIT_2_OFFSET))(this, BA7C6ED53DB25D8F, AB86B43DFE29D347, B81365029BF3C26C, A49A55C10B2E1BEE);
		}

		::UnityEngine::Rendering::DrawingSettings CreateDrawingSettings_1(::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* AC9BDF2ECB8335CA, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::SortingCriteria E30ACE00ED69B8F0)
		{
			return ((::UnityEngine::Rendering::DrawingSettings(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::SortingCriteria))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CREATEDRAWINGSETTINGS_1_OFFSET))(this, AC9BDF2ECB8335CA, EF964BCCCCCC3214, E30ACE00ED69B8F0);
		}

		::System::Void SetInputAttachmentTransient(::System::Int32 B3851F917B499A71, ::System::Boolean F1B7EF55F382F5A3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SETINPUTATTACHMENTTRANSIENT_OFFSET))(this, B3851F917B499A71, F1B7EF55F382F5A3);
		}

		::System::Void ConfigureInputAttachments_2(::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* EF980E50F8CC0871, ::Il2CppArray<::System::Boolean>* F1B7EF55F382F5A3)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>*, ::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGUREINPUTATTACHMENTS_2_OFFSET))(this, EF980E50F8CC0871, F1B7EF55F382F5A3);
		}

		::UnityEngine::Color get_clearColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_CLEARCOLOR_OFFSET))(this);
		}

		::System::Void set_renderPassQueueIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SET_RENDERPASSQUEUEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ConfigureTarget_7(::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* AB35EAC45DFB5930)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_7_OFFSET))(this, AB35EAC45DFB5930);
		}

		::System::Void ConfigureColorStoreActions(::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* B06A98BAE5D21FF6)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURECOLORSTOREACTIONS_OFFSET))(this, B06A98BAE5D21FF6);
		}

		::System::Void ConfigureClear(::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURECLEAR_OFFSET))(this, E28D2FC0C7BBFADF, B6E694764F7BA34C);
		}

		::System::Void RecordRenderGraph_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_RECORDRENDERGRAPH_1_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214);
		}

		::System::Void Blit_3(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier FF234AD3F764F6AB, ::UnityEngine::Rendering::RenderTargetIdentifier A5EC181AC2EC5E6E, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A49A55C10B2E1BEE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_BLIT_3_OFFSET))(this, BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, B81365029BF3C26C, A49A55C10B2E1BEE);
		}

		::UnityEngine::Rendering::RenderTargetIdentifier get_colorAttachment()
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_COLORATTACHMENT_OFFSET))(this);
		}

		::System::Void set_isBlitRenderPass(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_SET_ISBLITRENDERPASS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::ProfilingSampler* get_RGRecordProfilingSampler()
		{
			return ((::UnityEngine::Rendering::ProfilingSampler*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_RGRECORDPROFILINGSAMPLER_OFFSET))(this);
		}

		static ::System::Int32 GetRenderPassEventRange(::UnityEngine::Rendering::Universal::RenderPassEvent B8B1813F1C13E239)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GETRENDERPASSEVENTRANGE_OFFSET))(B8B1813F1C13E239);
		}

		::UnityEngine::Rendering::Universal::RenderPassEvent get_renderPassEvent()
		{
			return ((::UnityEngine::Rendering::Universal::RenderPassEvent(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_RENDERPASSEVENT_OFFSET))(this);
		}

		::Il2CppArray<::System::Boolean>* get_overriddenColorStoreActions()
		{
			return ((::Il2CppArray<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_OVERRIDDENCOLORSTOREACTIONS_OFFSET))(this);
		}

		::System::Boolean get_useNativeRenderPass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_GET_USENATIVERENDERPASS_OFFSET))(this);
		}

		::System::Void ConfigureTarget_8(::UnityEngine::Rendering::RTHandle* B2EDAEF001241B6C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERPASS_CONFIGURETARGET_8_OFFSET))(this, B2EDAEF001241B6C);
		}
	};
}
