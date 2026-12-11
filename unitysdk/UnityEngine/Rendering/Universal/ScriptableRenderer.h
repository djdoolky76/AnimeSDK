#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraRenderType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPipelineMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderer_RTHandleRenderTargetIdentifierCompat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/StoreActionsOptimization.h"
#include "unitysdk/UnityEngine/Rendering/AttachmentDescriptor.h"
#include "unitysdk/UnityEngine/Rendering/ClearFlag.h"
#include "unitysdk/UnityEngine/Rendering/GizmoSubset.h"
#include "unitysdk/UnityEngine/Rendering/GraphicsDeviceType.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Hash128.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderer_RenderBlocks.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderer_RenderPassDescriptor.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableCullingParameters.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture3D; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class DebugHandler; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderPass; }
namespace UnityEngine::Rendering::Universal { class ScriptableRendererData; }
namespace UnityEngine::Rendering::Universal { class ScriptableRendererFeature; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer_RenderingFeatures; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D8B130)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_AREATTACHMENTINDICESCOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14D9FF20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_BEGINRENDERGRAPHXRRENDERING_OFFSET UNITYSDK_OFFSET(0x14D9FF00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_BEGINXRRENDERING_OFFSET UNITYSDK_OFFSET(0x14DAA7C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CALCULATEBILLBOARDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14DAD270)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CLEARRENDERINGSTATE_OFFSET UNITYSDK_OFFSET(0x14DA9280)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CLEAR_OFFSET UNITYSDK_OFFSET(0x14D8AAC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CONFIGUREACTIVETARGET_OFFSET UNITYSDK_OFFSET(0x14DAC910)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CONFIGURECAMERACOLORTARGET_1_OFFSET UNITYSDK_OFFSET(0x14DAED00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CONFIGURECAMERACOLORTARGET_OFFSET UNITYSDK_OFFSET(0x14DA8040)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CONFIGURECAMERATARGET_1_OFFSET UNITYSDK_OFFSET(0x14DA91F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CONFIGURECAMERATARGET_2_OFFSET UNITYSDK_OFFSET(0x14DADD10)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CONFIGURECAMERATARGET_3_OFFSET UNITYSDK_OFFSET(0x14DAE7F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CONFIGURECAMERATARGET_OFFSET UNITYSDK_OFFSET(0x14DA7FF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CREATERENDERPASSHASH_1_OFFSET UNITYSDK_OFFSET(0x14DADD50)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CREATERENDERPASSHASH_OFFSET UNITYSDK_OFFSET(0x14DA14C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x14DA8D30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_DISPOSE_2_OFFSET UNITYSDK_OFFSET(0x14DA8D40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DA1680)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x14DAD810)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_DRAWRENDERGRAPHGIZMOS_OFFSET UNITYSDK_OFFSET(0x14DAC5D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_DRAWWIREOVERLAY_OFFSET UNITYSDK_OFFSET(0x14DA89C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ENABLESWAPBUFFERMSAA_OFFSET UNITYSDK_OFFSET(0x14DAEF30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ENDRENDERGRAPHXRRENDERING_OFFSET UNITYSDK_OFFSET(0x14DA8A20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ENDXRRENDERING_OFFSET UNITYSDK_OFFSET(0x14DAC900)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ENQUEUEPASS_OFFSET UNITYSDK_OFFSET(0x14D77510)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_EXECUTEBLOCK_OFFSET UNITYSDK_OFFSET(0x14DAED40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_EXECUTENATIVERENDERPASS_OFFSET UNITYSDK_OFFSET(0x14DAAAB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_EXECUTERENDERPASS_OFFSET UNITYSDK_OFFSET(0x14DAA880)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DACB00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_FINDATTACHMENTDESCRIPTORINDEXINLIST_1_OFFSET UNITYSDK_OFFSET(0x14DA8A30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_FINDATTACHMENTDESCRIPTORINDEXINLIST_OFFSET UNITYSDK_OFFSET(0x14DA0070)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_FINISHRENDERGRAPHRENDERING_OFFSET UNITYSDK_OFFSET(0x14D8B6A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_FINISHRENDERING_OFFSET UNITYSDK_OFFSET(0x14DAE8C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETCAMERACLEARFLAG_OFFSET UNITYSDK_OFFSET(0x14DA4F60)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETCAMERACOLORBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x14DA1980)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETCAMERACOLORFRONTBUFFER_OFFSET UNITYSDK_OFFSET(0x14DA9AE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETFIRSTALLOCATEDRTHANDLE_OFFSET UNITYSDK_OFFSET(0x14DA8AF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETSUBPASSATTACHMENTINDICESCOUNT_OFFSET UNITYSDK_OFFSET(0x14DA0030)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETVALIDCOLORATTACHMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x14DA8C20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETVALIDINPUTATTACHMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x14DA9C10)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETVALIDPASSINDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x14DA0660)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_ACTIVERENDERPASSQUEUE_OFFSET UNITYSDK_OFFSET(0x14DA1520)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_CAMERACOLORTARGETHANDLE_OFFSET UNITYSDK_OFFSET(0x14D7F350)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_CAMERACOLORTARGET_OFFSET UNITYSDK_OFFSET(0x14DADB80)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_CAMERADEPTHTARGETHANDLE_OFFSET UNITYSDK_OFFSET(0x14DA1840)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_CAMERADEPTHTARGET_OFFSET UNITYSDK_OFFSET(0x14DACE20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_CAMERADEPTH_OFFSET UNITYSDK_OFFSET(0x14DAE8D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_DEBUGHANDLER_OFFSET UNITYSDK_OFFSET(0x14DADCA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_PROFILINGEXECUTE_OFFSET UNITYSDK_OFFSET(0x14DAECD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_RENDERERDATA_OFFSET UNITYSDK_OFFSET(0x14DABDE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_RENDERERFEATURES_OFFSET UNITYSDK_OFFSET(0x14DA80A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_RENDERPIPELINEMODE_OFFSET UNITYSDK_OFFSET(0x14DA8FD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_STRIPADDITIONALLIGHTOFFVARIANTS_OFFSET UNITYSDK_OFFSET(0x14DA0650)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_STRIPSHADOWSOFFVARIANTS_OFFSET UNITYSDK_OFFSET(0x14DACB10)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_SUPPORTEDRENDERINGFEATURES_OFFSET UNITYSDK_OFFSET(0x14DAA7D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_UNSUPPORTEDGRAPHICSDEVICETYPES_OFFSET UNITYSDK_OFFSET(0x14DAECF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_USEDEPTHPRIMING_OFFSET UNITYSDK_OFFSET(0x14DAA870)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_INITIALIZERENDERPASSDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14DA1060)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_INITRENDERGRAPHFRAME_OFFSET UNITYSDK_OFFSET(0x14DAE990)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_INTERNALFINISHRENDERING_1_OFFSET UNITYSDK_OFFSET(0x14D9FBA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_INTERNALFINISHRENDERING_OFFSET UNITYSDK_OFFSET(0x14DA16A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_INTERNALSTARTRENDERING_OFFSET UNITYSDK_OFFSET(0x14DA1530)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ISDEPTHONLYRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x14DA8530)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ISRENDERPASSENABLED_OFFSET UNITYSDK_OFFSET(0x14DA1030)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ONFINISHRENDERGRAPHRENDERING_OFFSET UNITYSDK_OFFSET(0x14DAED20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ONPRECULLRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D8AD00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ONRECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DA9AF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_PASSHASINPUTATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x14DA80B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_PROCESSVFXCAMERACOMMAND_OFFSET UNITYSDK_OFFSET(0x14DA1B10)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RECORDCUSTOMRENDERGRAPHPASSES_1_OFFSET UNITYSDK_OFFSET(0x14DABB90)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RECORDCUSTOMRENDERGRAPHPASSES_2_OFFSET UNITYSDK_OFFSET(0x14DAD5C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RECORDCUSTOMRENDERGRAPHPASSES_OFFSET UNITYSDK_OFFSET(0x14DA2070)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D866D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RELEASERENDERTARGETS_OFFSET UNITYSDK_OFFSET(0x14D9FF10)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RESETNATIVERENDERPASSFRAMEDATA_OFFSET UNITYSDK_OFFSET(0x14DA1730)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETCAMERAMATRICES_1_OFFSET UNITYSDK_OFFSET(0x14DADCB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETCAMERAMATRICES_OFFSET UNITYSDK_OFFSET(0x14DABDF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETNATIVERENDERPASSATTACHMENTLIST_OFFSET UNITYSDK_OFFSET(0x14DA64D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETNATIVERENDERPASSMRTATTACHMENTLIST_OFFSET UNITYSDK_OFFSET(0x14DA55F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETPERCAMERABILLBOARDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14DAD050)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETPERCAMERACLIPPINGPLANEPROPERTIES_1_OFFSET UNITYSDK_OFFSET(0x14DA0160)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETPERCAMERACLIPPINGPLANEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14DA0130)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETPERCAMERAPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14DACF60)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETPERCAMERASHADERVARIABLES_1_OFFSET UNITYSDK_OFFSET(0x14DA9CE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETPERCAMERASHADERVARIABLES_OFFSET UNITYSDK_OFFSET(0x14DA9CB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERPASSATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x14DA2BE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_10_OFFSET UNITYSDK_OFFSET(0x14DA1990)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_1_OFFSET UNITYSDK_OFFSET(0x14DA18B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_2_OFFSET UNITYSDK_OFFSET(0x14D7F3B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_3_OFFSET UNITYSDK_OFFSET(0x14DA1E30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_4_OFFSET UNITYSDK_OFFSET(0x14DA1FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_5_OFFSET UNITYSDK_OFFSET(0x14DAA540)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_6_OFFSET UNITYSDK_OFFSET(0x14DA7B30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_7_OFFSET UNITYSDK_OFFSET(0x14DAA7E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_8_OFFSET UNITYSDK_OFFSET(0x14DA7680)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_9_OFFSET UNITYSDK_OFFSET(0x14DA51B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x14D9FDB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETSHADERTIMEVALUES_OFFSET UNITYSDK_OFFSET(0x14DACB20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETUPCULLINGPARAMETERS_OFFSET UNITYSDK_OFFSET(0x14DA8AE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETUPINPUTATTACHMENTINDICES_OFFSET UNITYSDK_OFFSET(0x14DA8560)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETUPLIGHTS_OFFSET UNITYSDK_OFFSET(0x14DAED30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETUPNATIVERENDERPASSFRAMEDATA_OFFSET UNITYSDK_OFFSET(0x14DA06B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETUPRENDERGRAPHCAMERAPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14DAD820)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETUPRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14DA88B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETUPTRANSIENTINPUTATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x14DA9B00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SET_PROFILINGEXECUTE_OFFSET UNITYSDK_OFFSET(0x14DA8090)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SET_RENDERERDATA_OFFSET UNITYSDK_OFFSET(0x14DAEF10)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SET_STRIPADDITIONALLIGHTOFFVARIANTS_OFFSET UNITYSDK_OFFSET(0x14DADD40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SET_STRIPSHADOWSOFFVARIANTS_OFFSET UNITYSDK_OFFSET(0x14DAECE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SET_SUPPORTEDRENDERINGFEATURES_OFFSET UNITYSDK_OFFSET(0x14DA1FD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SET_UNSUPPORTEDGRAPHICSDEVICETYPES_OFFSET UNITYSDK_OFFSET(0x14DACAF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SET_USEDEPTHPRIMING_OFFSET UNITYSDK_OFFSET(0x14DAEF20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SORTSTABLE_OFFSET UNITYSDK_OFFSET(0x14DA8FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SUPPORTEDCAMERASTACKINGTYPES_OFFSET UNITYSDK_OFFSET(0x14DA88A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SUPPORTSCAMERASTACKINGTYPE_OFFSET UNITYSDK_OFFSET(0x14D8D660)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SWAPCOLORBUFFER_OFFSET UNITYSDK_OFFSET(0x14DAD260)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_UPDATEFINALSTOREACTIONS_OFFSET UNITYSDK_OFFSET(0x14DA80F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DADD80)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14DA22A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRenderer_TypeDefinitionIndex = 47622;

	class ScriptableRenderer : public ::System::Object
	{
	public:
		static ::UnityEngine::Texture3D** StaticGet_s_whiteVolumeTexture()
		{
			return (::UnityEngine::Texture3D**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0xFBF0, 2);
		}
		static ::UnityEngine::Rendering::Universal::ScriptableRenderer** StaticGet_current()
		{
			return (::UnityEngine::Rendering::Universal::ScriptableRenderer**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0xFBF8, 2);
		}
		static ::Il2CppArray<::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*>** StaticGet_m_TrimmedColorAttachmentCopies()
		{
			return (::Il2CppArray<::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*>**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0xFC00, 2);
		}
		static ::Il2CppArray<::UnityEngine::Plane>** StaticGet_s_Planes()
		{
			return (::Il2CppArray<::UnityEngine::Plane>**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0xFC08, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>** StaticGet_m_ActiveColorStoreActions()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0xFC10, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>** StaticGet_m_ActiveColorAttachments()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0xFC18, 2);
		}
		static ::UnityEngine::Rendering::RTHandle** StaticGet_k_CameraTarget()
		{
			return (::UnityEngine::Rendering::RTHandle**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0xFC20, 2);
		}
		static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_s_VectorPlanes()
		{
			return (::Il2CppArray<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0xFC28, 2);
		}
		static ::UnityEngine::Rendering::RenderBufferStoreAction* StaticGet_m_ActiveDepthStoreAction()
		{
			return (::UnityEngine::Rendering::RenderBufferStoreAction*)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0x8C40, 1);
		}
		static ::System::Int32* StaticGet_s_ScreenSpaceShadowmapTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0x8C44, 1);
		}
		static ::System::Int32* StaticGet_s_WaterSSRHistoryParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0x8C48, 1);
		}
		static ::System::Int32* StaticGet_s_AntiCrashDummyRT()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0x8C4C, 1);
		}
		static ::UnityEngine::Rendering::RenderTargetIdentifier* StaticGet_m_ActiveDepthAttachment()
		{
			return (::UnityEngine::Rendering::RenderTargetIdentifier*)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0x8C50, 1);
		}
		static ::System::Boolean* StaticGet_s_AntiCrashDummyRenderPass()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0x8C80, 1);
		}
		static ::System::Boolean* StaticGet_m_UseOptimizedStoreActions()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0x8C81, 1);
		}
		static ::System::Boolean* StaticGet_s_AntiCrashReflectionProbeAtlas()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_TypeDefinitionIndex)->GetStaticField(0x8C82, 1);
		}
		// static const ::System::Int32 kRenderPassMapSize = 0xA; // 0x0
		// static const ::System::Int32 kRenderPassMaxCount = 0x14; // 0x0
		// static const ::System::Int32 k_RenderPassBlockCount = 0x4; // 0x0
		::UnityEngine::Rendering::Universal::ScriptableRenderer_RTHandleRenderTargetIdentifierCompat m_CameraColorTarget; // 0x10
		::Il2CppArray<::UnityEngine::Hash128>* m_PassIndexToPassHash; // 0x48
		::UnityEngine::Rendering::Universal::ScriptableRendererData* _rendererData_k__BackingField; // 0x50
		::UnityEngine::Rendering::Universal::ScriptableRenderer_RTHandleRenderTargetIdentifierCompat m_CameraResolveTarget; // 0x58
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Hash128, ::System::Int32>* m_RenderPassesAttachmentCount; // 0x90
		::UnityEngine::Rendering::ProfilingSampler* _profilingExecute_k__BackingField; // 0x98
		::Il2CppArray<::UnityEngine::Rendering::GraphicsDeviceType>* _unsupportedGraphicsDeviceTypes_k__BackingField; // 0xA0
		::Il2CppArray<::System::Boolean>* m_IsActiveColorAttachmentTransient; // 0xA8
		::Il2CppArray<::Il2CppArray<::System::Int32>*>* m_MergeableRenderPassesMapArrays; // 0xB0
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ScriptableRendererFeature*>* m_RendererFeatures; // 0xB8
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Hash128, ::Il2CppArray<::System::Int32>*>* m_MergeableRenderPassesMap; // 0xC0
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* m_FinalColorStoreAction; // 0xC8
		::UnityEngine::Rendering::Universal::ScriptableRenderer_RTHandleRenderTargetIdentifierCompat m_CameraDepthTarget; // 0xD0
		::UnityEngine::Rendering::Universal::ScriptableRenderer_RenderingFeatures* _supportedRenderingFeatures_k__BackingField; // 0x108
		::UnityEngine::Rendering::Universal::DebugHandler* _DebugHandler_k__BackingField; // 0x110
		::Il2CppArray<::UnityEngine::Rendering::AttachmentDescriptor>* m_ActiveColorAttachmentDescriptors; // 0x118
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ScriptableRenderPass*>* m_ActiveRenderPassQueue; // 0x120
		::UnityEngine::Rendering::AttachmentDescriptor m_ActiveDepthAttachmentDescriptor; // 0x128
		::UnityEngine::Rendering::Universal::StoreActionsOptimization m_StoreActionsOptimizationSetting; // 0x1B0
		::System::Boolean _stripAdditionalLightOffVariants_k__BackingField; // 0x1B4
		::System::Boolean m_IsPipelineExecuting; // 0x1B5
		::System::Boolean _stripShadowsOffVariants_k__BackingField; // 0x1B6
		::System::Boolean useRenderPassEnabled; // 0x1B7
		::System::Boolean hasReleasedRTs; // 0x1B8
		::System::Boolean _useDepthPriming_k__BackingField; // 0x1B9
		::System::Boolean disableNativeRenderPassInFeatures; // 0x1BA
		::System::Boolean m_FirstTimeCameraDepthTargetIsBound; // 0x1BB
		::System::Boolean m_FirstTimeCameraColorTargetIsBound; // 0x1BC
		::System::Byte _padding0[0x3];
		::System::Int32 m_LastBeginSubpassPassIndex; // 0x1C0
		::UnityEngine::Rendering::Universal::RenderPipelineMode m_RenderPipelineMode; // 0x1C4
		::UnityEngine::Rendering::RenderBufferStoreAction m_FinalDepthStoreAction; // 0x1C8

		::System::Void _ctor(::UnityEngine::Rendering::Universal::ScriptableRendererData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRendererData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER__CTOR_OFFSET))(this, AB86B43DFE29D347);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER__CCTOR_OFFSET))();
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ADDRENDERPASSES_OFFSET))(this, EF964BCCCCCC3214);
		}

		::System::Void Clear(::UnityEngine::Rendering::Universal::CameraRenderType ADF87FA26C093A06)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraRenderType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CLEAR_OFFSET))(this, ADF87FA26C093A06);
		}

		::System::Void FinishRenderGraphRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_FINISHRENDERGRAPHRENDERING_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void SetRenderTarget(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* AB35EAC45DFB5930, ::UnityEngine::Rendering::RenderTargetIdentifier B60BB8F443433448, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_OFFSET))(BA7C6ED53DB25D8F, AB35EAC45DFB5930, B60BB8F443433448, E28D2FC0C7BBFADF, B6E694764F7BA34C);
		}

		::System::Void BeginRenderGraphXRRendering(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_BEGINRENDERGRAPHXRRENDERING_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214);
		}

		::System::Void ReleaseRenderTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RELEASERENDERTARGETS_OFFSET))(this);
		}

		static ::System::Boolean AreAttachmentIndicesCompatible(::UnityEngine::Rendering::Universal::ScriptableRenderPass* E89BC66775E0A861, ::UnityEngine::Rendering::Universal::ScriptableRenderPass* B497440A159B981F)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::ScriptableRenderPass*, ::UnityEngine::Rendering::Universal::ScriptableRenderPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_AREATTACHMENTINDICESCOMPATIBLE_OFFSET))(E89BC66775E0A861, B497440A159B981F);
		}

		static ::System::Int32 FindAttachmentDescriptorIndexInList(::System::Int32 E2DC0A0E986B25DB, ::UnityEngine::Rendering::AttachmentDescriptor A7602884DD5481F0, ::Il2CppArray<::UnityEngine::Rendering::AttachmentDescriptor>* B2BBBA1648409D3A)
		{
			return ((::System::Int32(*)(::System::Int32, ::UnityEngine::Rendering::AttachmentDescriptor, ::Il2CppArray<::UnityEngine::Rendering::AttachmentDescriptor>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_FINDATTACHMENTDESCRIPTORINDEXINLIST_OFFSET))(E2DC0A0E986B25DB, A7602884DD5481F0, B2BBBA1648409D3A);
		}

		::System::Boolean SupportsCameraStackingType(::UnityEngine::Rendering::Universal::CameraRenderType B0F032F6520ABC33)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraRenderType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SUPPORTSCAMERASTACKINGTYPE_OFFSET))(this, B0F032F6520ABC33);
		}

		::System::Void SetPerCameraClippingPlaneProperties(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETPERCAMERACLIPPINGPLANEPROPERTIES_OFFSET))(this, BA7C6ED53DB25D8F, F8200853BC1864A9);
		}

		::System::Boolean get_stripAdditionalLightOffVariants()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_STRIPADDITIONALLIGHTOFFVARIANTS_OFFSET))(this);
		}

		static ::System::Int32 GetValidPassIndexCount(::Il2CppArray<::System::Int32>* E59ACB20668AB767)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETVALIDPASSINDEXCOUNT_OFFSET))(E59ACB20668AB767);
		}

		::System::Void SetupNativeRenderPassFrameData(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::System::Boolean EDC0D018716CB787)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETUPNATIVERENDERPASSFRAMEDATA_OFFSET))(this, F8200853BC1864A9, EDC0D018716CB787);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ScriptableRenderPass*>* get_activeRenderPassQueue()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ScriptableRenderPass*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_ACTIVERENDERPASSQUEUE_OFFSET))(this);
		}

		::System::Void InternalStartRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_INTERNALSTARTRENDERING_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void InternalFinishRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::System::Boolean A57B5D58956DC62C, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::System::Boolean, ::UnityEngine::Rendering::Universal::RenderingData))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_INTERNALFINISHRENDERING_OFFSET))(this, EFF8DE3240CAF48C, A57B5D58956DC62C, EF964BCCCCCC3214);
		}

		::UnityEngine::Rendering::RTHandle* get_cameraDepthTargetHandle()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_CAMERADEPTHTARGETHANDLE_OFFSET))(this);
		}

		static ::System::Void SetRenderTarget_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* AB35EAC45DFB5930, ::UnityEngine::Rendering::RTHandle* B60BB8F443433448, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_1_OFFSET))(BA7C6ED53DB25D8F, AB35EAC45DFB5930, B60BB8F443433448, E28D2FC0C7BBFADF, B6E694764F7BA34C);
		}

		::UnityEngine::Rendering::RTHandle* GetCameraColorBackBuffer(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETCAMERACOLORBACKBUFFER_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		static ::System::Void SetRenderTarget_2(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* B2EDAEF001241B6C, ::UnityEngine::Rendering::RTHandle* B60BB8F443433448, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_2_OFFSET))(BA7C6ED53DB25D8F, B2EDAEF001241B6C, B60BB8F443433448, E28D2FC0C7BBFADF, B6E694764F7BA34C);
		}

		::System::Void ProcessVFXCameraCommand(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_PROCESSVFXCAMERACOMMAND_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214);
		}

		static ::System::Void SetRenderTarget_3(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier B2EDAEF001241B6C, ::UnityEngine::Rendering::RenderBufferLoadAction BF04C619124A4337, ::UnityEngine::Rendering::RenderBufferStoreAction BAC14884D4D80EE7, ::UnityEngine::Rendering::RenderTargetIdentifier B60BB8F443433448, ::UnityEngine::Rendering::RenderBufferLoadAction F9DE469612557F2E, ::UnityEngine::Rendering::RenderBufferStoreAction A62E16CE1638A02A, ::UnityEngine::Rendering::ClearFlag EEF1C69E889C6375, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_3_OFFSET))(BA7C6ED53DB25D8F, B2EDAEF001241B6C, BF04C619124A4337, BAC14884D4D80EE7, B60BB8F443433448, F9DE469612557F2E, A62E16CE1638A02A, EEF1C69E889C6375, B6E694764F7BA34C);
		}

		::System::Void set_supportedRenderingFeatures(::UnityEngine::Rendering::Universal::ScriptableRenderer_RenderingFeatures* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer_RenderingFeatures*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SET_SUPPORTEDRENDERINGFEATURES_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void SetRenderTarget_4(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* B2EDAEF001241B6C, ::UnityEngine::Rendering::RenderBufferLoadAction BF04C619124A4337, ::UnityEngine::Rendering::RenderBufferStoreAction BAC14884D4D80EE7, ::UnityEngine::Rendering::ClearFlag EEF1C69E889C6375, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_4_OFFSET))(BA7C6ED53DB25D8F, B2EDAEF001241B6C, BF04C619124A4337, BAC14884D4D80EE7, EEF1C69E889C6375, B6E694764F7BA34C);
		}

		::System::Void RecordCustomRenderGraphPasses(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::RenderPassEvent F1E20E1E48BEBACD, ::UnityEngine::Rendering::Universal::RenderPassEvent AABE2BB0F0155BBA, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RECORDCUSTOMRENDERGRAPHPASSES_OFFSET))(this, BBB5C00340068E9A, EFF8DE3240CAF48C, EF964BCCCCCC3214, F1E20E1E48BEBACD, AABE2BB0F0155BBA, AD7AA10367CB85EB);
		}

		::System::Void SetRenderPassAttachments(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::ScriptableRenderPass* F11CF594DA16BBF1, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::ScriptableRenderPass*, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERPASSATTACHMENTS_OFFSET))(this, BA7C6ED53DB25D8F, F11CF594DA16BBF1, F8200853BC1864A9);
		}

		::System::Void ConfigureCameraTarget(::UnityEngine::Rendering::RTHandle* AA0F97E7D489E4E8, ::UnityEngine::Rendering::RTHandle* EEC72BED080CA8A2, ::UnityEngine::Rendering::RTHandle* F831F02462A70270)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CONFIGURECAMERATARGET_OFFSET))(this, AA0F97E7D489E4E8, EEC72BED080CA8A2, F831F02462A70270);
		}

		::System::Void ConfigureCameraColorTarget(::UnityEngine::Rendering::RenderTargetIdentifier AA0F97E7D489E4E8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CONFIGURECAMERACOLORTARGET_OFFSET))(this, AA0F97E7D489E4E8);
		}

		::System::Void set_profilingExecute(::UnityEngine::Rendering::ProfilingSampler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProfilingSampler*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SET_PROFILINGEXECUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ScriptableRendererFeature*>* get_rendererFeatures()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ScriptableRendererFeature*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_RENDERERFEATURES_OFFSET))(this);
		}

		static ::System::Boolean PassHasInputAttachments(::UnityEngine::Rendering::Universal::ScriptableRenderPass* F11CF594DA16BBF1)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::ScriptableRenderPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_PASSHASINPUTATTACHMENTS_OFFSET))(F11CF594DA16BBF1);
		}

		::System::Void SetNativeRenderPassAttachmentList(::UnityEngine::Rendering::Universal::ScriptableRenderPass* F11CF594DA16BBF1, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::RTHandle* E21F094902E32D60, ::UnityEngine::Rendering::RTHandle* E2F2F149AD0616C8, ::UnityEngine::Rendering::ClearFlag FA24C926EFB75911, ::UnityEngine::Color EE7ADD9B621610C0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderPass*, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETNATIVERENDERPASSATTACHMENTLIST_OFFSET))(this, F11CF594DA16BBF1, F8200853BC1864A9, E21F094902E32D60, E2F2F149AD0616C8, FA24C926EFB75911, EE7ADD9B621610C0);
		}

		::System::Int32 SupportedCameraStackingTypes()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SUPPORTEDCAMERASTACKINGTYPES_OFFSET))(this);
		}

		::System::Void SetupRenderPasses(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETUPRENDERPASSES_OFFSET))(this, EF964BCCCCCC3214);
		}

		::System::Void DrawWireOverlay(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_DRAWWIREOVERLAY_OFFSET))(this, EFF8DE3240CAF48C, F5E5245F24835D14);
		}

		::System::Void EndRenderGraphXRRendering(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ENDRENDERGRAPHXRRENDERING_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214);
		}

		static ::System::Int32 FindAttachmentDescriptorIndexInList_1(::UnityEngine::Rendering::RenderTargetIdentifier A729875DF9D84702, ::Il2CppArray<::UnityEngine::Rendering::AttachmentDescriptor>* B2BBBA1648409D3A)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::RenderTargetIdentifier, ::Il2CppArray<::UnityEngine::Rendering::AttachmentDescriptor>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_FINDATTACHMENTDESCRIPTORINDEXINLIST_1_OFFSET))(A729875DF9D84702, B2BBBA1648409D3A);
		}

		::System::Void SetupCullingParameters(::UnityEngine::Rendering::ScriptableCullingParameters& A7BDB7D1A47EFF2D, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableCullingParameters&, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETUPCULLINGPARAMETERS_OFFSET))(this, A7BDB7D1A47EFF2D, F8200853BC1864A9);
		}

		::System::Void UpdateFinalStoreActions(::Il2CppArray<::System::Int32>* E5393539FE63CAC0, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_UPDATEFINALSTOREACTIONS_OFFSET))(this, E5393539FE63CAC0, F8200853BC1864A9);
		}

		static ::System::UInt32 GetValidColorAttachmentCount(::Il2CppArray<::UnityEngine::Rendering::AttachmentDescriptor>* AB35EAC45DFB5930)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::UnityEngine::Rendering::AttachmentDescriptor>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETVALIDCOLORATTACHMENTCOUNT_OFFSET))(AB35EAC45DFB5930);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_DISPOSE_1_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::RenderPipelineMode get_renderPipelineMode()
		{
			return ((::UnityEngine::Rendering::Universal::RenderPipelineMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_RENDERPIPELINEMODE_OFFSET))(this);
		}

		static ::System::Void SortStable(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ScriptableRenderPass*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ScriptableRenderPass*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SORTSTABLE_OFFSET))(E35136D3F9C59332);
		}

		::System::Void ConfigureCameraTarget_1(::UnityEngine::Rendering::RenderTargetIdentifier AA0F97E7D489E4E8, ::UnityEngine::Rendering::RenderTargetIdentifier EEC72BED080CA8A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CONFIGURECAMERATARGET_1_OFFSET))(this, AA0F97E7D489E4E8, EEC72BED080CA8A2);
		}

		static ::System::Void ClearRenderingState(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CLEARRENDERINGSTATE_OFFSET))(BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::UnityEngine::Rendering::RTHandle* GetCameraColorFrontBuffer(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETCAMERACOLORFRONTBUFFER_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void OnRecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ONRECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void SetupTransientInputAttachments(::System::Int32 EE7203054C95412A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETUPTRANSIENTINPUTATTACHMENTS_OFFSET))(this, EE7203054C95412A);
		}

		::System::Void SetupInputAttachmentIndices(::UnityEngine::Rendering::Universal::ScriptableRenderPass* AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETUPINPUTATTACHMENTINDICES_OFFSET))(this, AC63F4234E5AC364);
		}

		::System::Void SetPerCameraShaderVariables(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETPERCAMERASHADERVARIABLES_OFFSET))(this, BA7C6ED53DB25D8F, F8200853BC1864A9);
		}

		static ::System::Void SetRenderTarget_5(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* AB35EAC45DFB5930, ::UnityEngine::Rendering::RTHandle* B60BB8F443433448, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_5_OFFSET))(BA7C6ED53DB25D8F, AB35EAC45DFB5930, B60BB8F443433448, E28D2FC0C7BBFADF, B6E694764F7BA34C);
		}

		::System::Void BeginXRRendering(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_BEGINXRRENDERING_OFFSET))(this, BA7C6ED53DB25D8F, EFF8DE3240CAF48C, F8200853BC1864A9);
		}

		::UnityEngine::Rendering::Universal::ScriptableRenderer_RenderingFeatures* get_supportedRenderingFeatures()
		{
			return ((::UnityEngine::Rendering::Universal::ScriptableRenderer_RenderingFeatures*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_SUPPORTEDRENDERINGFEATURES_OFFSET))(this);
		}

		::System::Boolean IsDepthOnlyRenderTexture(::UnityEngine::RenderTexture* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ISDEPTHONLYRENDERTEXTURE_OFFSET))(this, E3528DD04464D710);
		}

		static ::System::Void SetRenderTarget_6(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier B2EDAEF001241B6C, ::UnityEngine::Rendering::RenderTargetIdentifier B60BB8F443433448, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C, ::UnityEngine::Rendering::RenderBufferStoreAction BAC14884D4D80EE7, ::UnityEngine::Rendering::RenderBufferStoreAction A62E16CE1638A02A)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferStoreAction))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_6_OFFSET))(BA7C6ED53DB25D8F, B2EDAEF001241B6C, B60BB8F443433448, E28D2FC0C7BBFADF, B6E694764F7BA34C, BAC14884D4D80EE7, A62E16CE1638A02A);
		}

		static ::System::Void SetRenderTarget_7(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier B2EDAEF001241B6C, ::UnityEngine::Rendering::RenderBufferLoadAction BF04C619124A4337, ::UnityEngine::Rendering::RenderBufferStoreAction BAC14884D4D80EE7, ::UnityEngine::Rendering::ClearFlag EEF1C69E889C6375, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_7_OFFSET))(BA7C6ED53DB25D8F, B2EDAEF001241B6C, BF04C619124A4337, BAC14884D4D80EE7, EEF1C69E889C6375, B6E694764F7BA34C);
		}

		::System::Boolean get_useDepthPriming()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_USEDEPTHPRIMING_OFFSET))(this);
		}

		::System::Void ExecuteRenderPass(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::ScriptableRenderPass* F11CF594DA16BBF1, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::ScriptableRenderPass*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_EXECUTERENDERPASS_OFFSET))(this, EFF8DE3240CAF48C, F11CF594DA16BBF1, EF964BCCCCCC3214);
		}

		::System::Void RecordCustomRenderGraphPasses_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::RenderPassEvent F1E20E1E48BEBACD, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RECORDCUSTOMRENDERGRAPHPASSES_1_OFFSET))(this, BBB5C00340068E9A, EFF8DE3240CAF48C, EF964BCCCCCC3214, F1E20E1E48BEBACD, AD7AA10367CB85EB);
		}

		::UnityEngine::Rendering::Universal::ScriptableRendererData* get_rendererData()
		{
			return ((::UnityEngine::Rendering::Universal::ScriptableRendererData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_RENDERERDATA_OFFSET))(this);
		}

		static ::System::Void SetCameraMatrices(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::System::Boolean E8E3AF78877D941E, ::System::Boolean BB205CFD441AD253, ::System::Boolean E4E36232415A7FE1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETCAMERAMATRICES_OFFSET))(BA7C6ED53DB25D8F, F8200853BC1864A9, E8E3AF78877D941E, BB205CFD441AD253, E4E36232415A7FE1);
		}

		::System::Void SetPerCameraShaderVariables_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::System::Boolean BB205CFD441AD253)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETPERCAMERASHADERVARIABLES_1_OFFSET))(this, BA7C6ED53DB25D8F, F8200853BC1864A9, BB205CFD441AD253);
		}

		::System::Void DrawRenderGraphGizmos(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E82EDB15B6C516A7, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle E3BFEC822C6B4AC6, ::UnityEngine::Rendering::GizmoSubset A8E995337866DE42, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Rendering::GizmoSubset, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_DRAWRENDERGRAPHGIZMOS_OFFSET))(this, BBB5C00340068E9A, E82EDB15B6C516A7, E3BFEC822C6B4AC6, A8E995337866DE42, EF964BCCCCCC3214);
		}

		::System::Void EndXRRendering(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ENDXRRENDERING_OFFSET))(this, BA7C6ED53DB25D8F, EFF8DE3240CAF48C, F8200853BC1864A9);
		}

		static ::System::Void ConfigureActiveTarget(::UnityEngine::Rendering::RenderTargetIdentifier B2EDAEF001241B6C, ::UnityEngine::Rendering::RenderTargetIdentifier B60BB8F443433448)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CONFIGUREACTIVETARGET_OFFSET))(B2EDAEF001241B6C, B60BB8F443433448);
		}

		::System::Void InternalFinishRendering_1(::System::Boolean A57B5D58956DC62C, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Rendering::Universal::RenderingData))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_INTERNALFINISHRENDERING_1_OFFSET))(this, A57B5D58956DC62C, EF964BCCCCCC3214);
		}

		::System::Void ResetNativeRenderPassFrameData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RESETNATIVERENDERPASSFRAMEDATA_OFFSET))(this);
		}

		::System::Void set_unsupportedGraphicsDeviceTypes(::Il2CppArray<::UnityEngine::Rendering::GraphicsDeviceType>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::GraphicsDeviceType>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SET_UNSUPPORTEDGRAPHICSDEVICETYPES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::UnityEngine::Rendering::ClearFlag GetCameraClearFlag(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::UnityEngine::Rendering::ClearFlag(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETCAMERACLEARFLAG_OFFSET))(F8200853BC1864A9);
		}

		::System::Boolean get_stripShadowsOffVariants()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_STRIPSHADOWSOFFVARIANTS_OFFSET))(this);
		}

		static ::System::Void SetShaderTimeValues(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Single E593720934ACDA9A, ::System::Single E137857F053F828C, ::System::Single BCDC89F3D2D54F22)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETSHADERTIMEVALUES_OFFSET))(BA7C6ED53DB25D8F, E593720934ACDA9A, E137857F053F828C, BCDC89F3D2D54F22);
		}

		::UnityEngine::Rendering::RenderTargetIdentifier get_cameraDepthTarget()
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_CAMERADEPTHTARGET_OFFSET))(this);
		}

		::System::Void SetPerCameraProperties(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETPERCAMERAPROPERTIES_OFFSET))(this, EFF8DE3240CAF48C, F8200853BC1864A9, F5E5245F24835D14, BA7C6ED53DB25D8F);
		}

		::System::Void SwapColorBuffer(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SWAPCOLORBUFFER_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		static ::System::Void CalculateBillboardProperties(::UnityEngine::Matrix4x4& F47FBDA9029DA7EF, ::UnityEngine::Vector3& FC37D8273BC44B76, ::UnityEngine::Vector3& B4183F8E79F72050, ::System::Single& BE5A713908A66DC1)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CALCULATEBILLBOARDPROPERTIES_OFFSET))(F47FBDA9029DA7EF, FC37D8273BC44B76, B4183F8E79F72050, BE5A713908A66DC1);
		}

		::System::Void SetPerCameraClippingPlaneProperties_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::System::Boolean BB205CFD441AD253)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETPERCAMERACLIPPINGPLANEPROPERTIES_1_OFFSET))(this, BA7C6ED53DB25D8F, F8200853BC1864A9, BB205CFD441AD253);
		}

		::System::Void Dispose_2(::System::Collections::Generic::HashSet_1<::UnityEngine::Rendering::Universal::ScriptableRendererFeature*>* F444877852A03DC1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::UnityEngine::Rendering::Universal::ScriptableRendererFeature*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_DISPOSE_2_OFFSET))(this, F444877852A03DC1);
		}

		::System::Void RecordCustomRenderGraphPasses_2(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::RenderPassEvent F1E20E1E48BEBACD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RECORDCUSTOMRENDERGRAPHPASSES_2_OFFSET))(this, BBB5C00340068E9A, EFF8DE3240CAF48C, EF964BCCCCCC3214, F1E20E1E48BEBACD);
		}

		::System::Void DrawGizmos(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::GizmoSubset A8E995337866DE42, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*, ::UnityEngine::Rendering::GizmoSubset, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_DRAWGIZMOS_OFFSET))(this, EFF8DE3240CAF48C, F5E5245F24835D14, A8E995337866DE42, EF964BCCCCCC3214);
		}

		::System::Void SetupRenderGraphCameraProperties(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::System::Boolean F34122C812A77F6F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETUPRENDERGRAPHCAMERAPROPERTIES_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, F34122C812A77F6F);
		}

		::System::Void EnqueuePass(::UnityEngine::Rendering::Universal::ScriptableRenderPass* AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ENQUEUEPASS_OFFSET))(this, AC63F4234E5AC364);
		}

		::UnityEngine::Rendering::RenderTargetIdentifier get_cameraColorTarget()
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_CAMERACOLORTARGET_OFFSET))(this);
		}

		static ::System::Void SetRenderTarget_8(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* B2EDAEF001241B6C, ::UnityEngine::Rendering::RTHandle* B60BB8F443433448, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C, ::UnityEngine::Rendering::RenderBufferStoreAction BAC14884D4D80EE7, ::UnityEngine::Rendering::RenderBufferStoreAction A62E16CE1638A02A)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferStoreAction))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_8_OFFSET))(BA7C6ED53DB25D8F, B2EDAEF001241B6C, B60BB8F443433448, E28D2FC0C7BBFADF, B6E694764F7BA34C, BAC14884D4D80EE7, A62E16CE1638A02A);
		}

		::UnityEngine::Rendering::Universal::DebugHandler* get_DebugHandler()
		{
			return ((::UnityEngine::Rendering::Universal::DebugHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_DEBUGHANDLER_OFFSET))(this);
		}

		static ::System::Void SetCameraMatrices_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::System::Boolean E8E3AF78877D941E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETCAMERAMATRICES_1_OFFSET))(BA7C6ED53DB25D8F, F8200853BC1864A9, E8E3AF78877D941E);
		}

		::System::Boolean IsRenderPassEnabled(::UnityEngine::Rendering::Universal::ScriptableRenderPass* F11CF594DA16BBF1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ISRENDERPASSENABLED_OFFSET))(this, F11CF594DA16BBF1);
		}

		::System::Void ConfigureCameraTarget_2(::UnityEngine::Rendering::RTHandle* AA0F97E7D489E4E8, ::UnityEngine::Rendering::RTHandle* EEC72BED080CA8A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CONFIGURECAMERATARGET_2_OFFSET))(this, AA0F97E7D489E4E8, EEC72BED080CA8A2);
		}

		static ::UnityEngine::Rendering::RTHandle* GetFirstAllocatedRTHandle(::UnityEngine::Rendering::Universal::ScriptableRenderPass* AC63F4234E5AC364)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::UnityEngine::Rendering::Universal::ScriptableRenderPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETFIRSTALLOCATEDRTHANDLE_OFFSET))(AC63F4234E5AC364);
		}

		::System::Void SetNativeRenderPassMRTAttachmentList(::UnityEngine::Rendering::Universal::ScriptableRenderPass* F11CF594DA16BBF1, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::System::Boolean F3D1B2222F4A0630, ::UnityEngine::Rendering::ClearFlag BA0483234D6B41BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderPass*, ::UnityEngine::Rendering::Universal::CameraData&, ::System::Boolean, ::UnityEngine::Rendering::ClearFlag))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETNATIVERENDERPASSMRTATTACHMENTLIST_OFFSET))(this, F11CF594DA16BBF1, F8200853BC1864A9, F3D1B2222F4A0630, BA0483234D6B41BE);
		}

		::System::Void set_stripAdditionalLightOffVariants(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SET_STRIPADDITIONALLIGHTOFFVARIANTS_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Hash128 CreateRenderPassHash(::UnityEngine::Rendering::Universal::ScriptableRenderer_RenderPassDescriptor A647DED12DEDADCB, ::System::UInt32 F8DEF041D5728E49)
		{
			return ((::UnityEngine::Hash128(*)(::UnityEngine::Rendering::Universal::ScriptableRenderer_RenderPassDescriptor, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CREATERENDERPASSHASH_OFFSET))(A647DED12DEDADCB, F8DEF041D5728E49);
		}

		::System::Void ExecuteNativeRenderPass(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::ScriptableRenderPass* F11CF594DA16BBF1, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::ScriptableRenderPass*, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_EXECUTENATIVERENDERPASS_OFFSET))(this, EFF8DE3240CAF48C, F11CF594DA16BBF1, F8200853BC1864A9, EF964BCCCCCC3214);
		}

		::System::Void ConfigureCameraTarget_3(::UnityEngine::Rendering::RenderTargetIdentifier AA0F97E7D489E4E8, ::UnityEngine::Rendering::RenderTargetIdentifier EEC72BED080CA8A2, ::UnityEngine::Rendering::RenderTargetIdentifier F831F02462A70270)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CONFIGURECAMERATARGET_3_OFFSET))(this, AA0F97E7D489E4E8, EEC72BED080CA8A2, F831F02462A70270);
		}

		::System::Void FinishRendering(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_FINISHRENDERING_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::UnityEngine::Rendering::RenderTargetIdentifier get_cameraDepth()
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_CAMERADEPTH_OFFSET))(this);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void SetRenderTarget_9(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier B2EDAEF001241B6C, ::UnityEngine::Rendering::RenderTargetIdentifier B60BB8F443433448, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_9_OFFSET))(BA7C6ED53DB25D8F, B2EDAEF001241B6C, B60BB8F443433448, E28D2FC0C7BBFADF, B6E694764F7BA34C);
		}

		::UnityEngine::Rendering::ProfilingSampler* get_profilingExecute()
		{
			return ((::UnityEngine::Rendering::ProfilingSampler*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_PROFILINGEXECUTE_OFFSET))(this);
		}

		::System::Void set_stripShadowsOffVariants(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SET_STRIPSHADOWSOFFVARIANTS_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::UnityEngine::Rendering::GraphicsDeviceType>* get_unsupportedGraphicsDeviceTypes()
		{
			return ((::Il2CppArray<::UnityEngine::Rendering::GraphicsDeviceType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_UNSUPPORTEDGRAPHICSDEVICETYPES_OFFSET))(this);
		}

		static ::System::UInt32 GetSubPassAttachmentIndicesCount(::UnityEngine::Rendering::Universal::ScriptableRenderPass* AC63F4234E5AC364)
		{
			return ((::System::UInt32(*)(::UnityEngine::Rendering::Universal::ScriptableRenderPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETSUBPASSATTACHMENTINDICESCOUNT_OFFSET))(AC63F4234E5AC364);
		}

		::System::Void OnPreCullRenderPasses(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ONPRECULLRENDERPASSES_OFFSET))(this, F8200853BC1864A9);
		}

		static ::System::Int32 GetValidInputAttachmentCount(::UnityEngine::Rendering::Universal::ScriptableRenderPass* F11CF594DA16BBF1)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::Universal::ScriptableRenderPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GETVALIDINPUTATTACHMENTCOUNT_OFFSET))(F11CF594DA16BBF1);
		}

		::System::Void ConfigureCameraColorTarget_1(::UnityEngine::Rendering::RTHandle* AA0F97E7D489E4E8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CONFIGURECAMERACOLORTARGET_1_OFFSET))(this, AA0F97E7D489E4E8);
		}

		::System::Void InitRenderGraphFrame(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_INITRENDERGRAPHFRAME_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214);
		}

		::System::Void OnFinishRenderGraphRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ONFINISHRENDERGRAPHRENDERING_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void SetupLights(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETUPLIGHTS_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void SetRenderTarget_10(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* B2EDAEF001241B6C, ::UnityEngine::Rendering::RenderBufferLoadAction BF04C619124A4337, ::UnityEngine::Rendering::RenderBufferStoreAction BAC14884D4D80EE7, ::UnityEngine::Rendering::RTHandle* B60BB8F443433448, ::UnityEngine::Rendering::RenderBufferLoadAction F9DE469612557F2E, ::UnityEngine::Rendering::RenderBufferStoreAction A62E16CE1638A02A, ::UnityEngine::Rendering::ClearFlag EEF1C69E889C6375, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETRENDERTARGET_10_OFFSET))(BA7C6ED53DB25D8F, B2EDAEF001241B6C, BF04C619124A4337, BAC14884D4D80EE7, B60BB8F443433448, F9DE469612557F2E, A62E16CE1638A02A, EEF1C69E889C6375, B6E694764F7BA34C);
		}

		::System::Void ExecuteBlock(::System::Int32 F38CEBF9E63719B8, ::UnityEngine::Rendering::Universal::ScriptableRenderer_RenderBlocks& F3AE376A74241940, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::System::Boolean A3C80485E928D8F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::Universal::ScriptableRenderer_RenderBlocks&, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_EXECUTEBLOCK_OFFSET))(this, F38CEBF9E63719B8, F3AE376A74241940, EFF8DE3240CAF48C, EF964BCCCCCC3214, A3C80485E928D8F3);
		}

		::System::Void set_rendererData(::UnityEngine::Rendering::Universal::ScriptableRendererData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRendererData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SET_RENDERERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetPerCameraBillboardProperties(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SETPERCAMERABILLBOARDPROPERTIES_OFFSET))(this, BA7C6ED53DB25D8F, F8200853BC1864A9);
		}

		::System::Void set_useDepthPriming(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_SET_USEDEPTHPRIMING_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::RTHandle* get_cameraColorTargetHandle()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_GET_CAMERACOLORTARGETHANDLE_OFFSET))(this);
		}

		::System::Void EnableSwapBufferMSAA(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_ENABLESWAPBUFFERMSAA_OFFSET))(this, B2496B24590517C5);
		}

		static ::UnityEngine::Hash128 CreateRenderPassHash_1(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 F0DC9EF8975445F1, ::System::Int32 E325E37C21B2C016, ::System::UInt32 F8DEF041D5728E49)
		{
			return ((::UnityEngine::Hash128(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_CREATERENDERPASSHASH_1_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, F0DC9EF8975445F1, E325E37C21B2C016, F8DEF041D5728E49);
		}

		::UnityEngine::Rendering::Universal::ScriptableRenderer_RenderPassDescriptor InitializeRenderPassDescriptor(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::ScriptableRenderPass* F11CF594DA16BBF1)
		{
			return ((::UnityEngine::Rendering::Universal::ScriptableRenderer_RenderPassDescriptor(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::ScriptableRenderPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_INITIALIZERENDERPASSDESCRIPTOR_OFFSET))(this, F8200853BC1864A9, F11CF594DA16BBF1);
		}
	};
}
