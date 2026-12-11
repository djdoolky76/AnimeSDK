#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/HDRColorBufferPrecision.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ImageUpscalingFilter.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UpscalingFilterSelection.h"
#include "unitysdk/UnityEngine/Rendering/PerObjectData.h"
#include "unitysdk/UnityEngine/Rendering/RenderPipeline.h"
#include "unitysdk/UnityEngine/ColorGamut.h"
#include "unitysdk/UnityEngine/LightType.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/PostProcessingData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TemporalAA_Settings.h"
#include "unitysdk/UnityEngine/Rendering/CullingResults.h"
#include "unitysdk/UnityEngine/Rendering/HDROutputUtils_HDRDisplayInformation.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableCullingParameters.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Rendering/VisibleLight.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class B6CE426EFED4D773;
class FinalPostBlitHandoff;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Experimental::GlobalIllumination { class Lightmapping_RequestLightsDelegate; }
namespace UnityEngine::Experimental::Rendering { class XRPass; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class DebugDisplaySettingsUI; }
namespace UnityEngine::Rendering { class RenderPipelineGlobalSettings; }
namespace UnityEngine::Rendering::Universal { class RTHandleResourcePool; }
namespace UnityEngine::Rendering::Universal { class Tonemapping; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalCameraData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderPipelineAsset; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderPipelineGlobalSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_APPLYPROFSWITCH_OFFSET UNITYSDK_OFFSET(0x14D84ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_APPLYTAARENDERINGDEBUGOVERRIDES_OFFSET UNITYSDK_OFFSET(0x14D91D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_CHECKANDAPPLYDEBUGSETTINGS_OFFSET UNITYSDK_OFFSET(0x14D86390)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_CHECKANDAPPLYREFLECTIONPROBERENDERSETTINGS_OFFSET UNITYSDK_OFFSET(0x14D8ADA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_CHECKANDREVERTREFLECTIONPROBERENDERSETTINGS_OFFSET UNITYSDK_OFFSET(0x14D8B700)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_CHECKPOSTPROCESSFORDEPTH_1_OFFSET UNITYSDK_OFFSET(0x14D8EF70)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_CHECKPOSTPROCESSFORDEPTH_OFFSET UNITYSDK_OFFSET(0x14D8A780)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_COMPUTEMAINLIGHTCASCADES_OFFSET UNITYSDK_OFFSET(0x14D86A80)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_COMPUTEMAXSHADOWDISTANCE_OFFSET UNITYSDK_OFFSET(0x14D90C60)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_CREATERENDERTEXTUREDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14D90E50)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_DISABLEEXCLUDEINCAMERACAPTURE_OFFSET UNITYSDK_OFFSET(0x14D89E90)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_DISPOSEADDITIONALCAMERADATA_OFFSET UNITYSDK_OFFSET(0x14D91A50)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D915E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_ENABLEEXCLUDEINCAMERACAPTURE_OFFSET UNITYSDK_OFFSET(0x14D91F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_EXECUTERENDERERDEBUGCOMMANDS_OFFSET UNITYSDK_OFFSET(0x14D8A900)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETGPUPASSTIMINGS_OFFSET UNITYSDK_OFFSET(0x14D8EE40)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETHDROUTPUTGRADINGPARAMETERS_OFFSET UNITYSDK_OFFSET(0x14D91430)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETHDROUTPUTLUMINANCEPARAMETERS_OFFSET UNITYSDK_OFFSET(0x14D90B20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETLIGHTATTENUATIONANDSPOTDIRECTION_OFFSET UNITYSDK_OFFSET(0x14D92510)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETMAINLIGHTINDEXANDVISIBLELIGHTS_OFFSET UNITYSDK_OFFSET(0x14D85010)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETPEROBJECTLIGHTFLAGS_OFFSET UNITYSDK_OFFSET(0x14D862C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETPUNCTUALLIGHTDISTANCEATTENUATION_OFFSET UNITYSDK_OFFSET(0x14D8F920)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETSPOTANGLEATTENUATION_OFFSET UNITYSDK_OFFSET(0x14D8F950)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETSPOTDIRECTION_OFFSET UNITYSDK_OFFSET(0x14D8FA20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ASSET_OFFSET UNITYSDK_OFFSET(0x14D74D00)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_DEFAULTSETTINGS_OFFSET UNITYSDK_OFFSET(0x14D8EF60)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_FINALPOSTBLITHANDOFF_OFFSET UNITYSDK_OFFSET(0x14D875C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_GLOBALCHARACTERLIGHTBLENDDISTANCE_OFFSET UNITYSDK_OFFSET(0x14D8B820)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_GLOBALCHARACTERLIGHTBLENDPOWER_OFFSET UNITYSDK_OFFSET(0x14D90070)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_GPUPASSTIMINGENABLED_OFFSET UNITYSDK_OFFSET(0x14D8EDC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ISADDITIONALLIGHTSDISABLEDBYPROFSWITCH_OFFSET UNITYSDK_OFFSET(0x14D90050)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ISANTIALIASINGDISABLEDBYPROFSWITCH_OFFSET UNITYSDK_OFFSET(0x14D8EA00)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ISDECALDISABLEDBYPROFSWITCH_OFFSET UNITYSDK_OFFSET(0x14D91EE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ISMAINLIGHTDISABLEDBYPROFSWITCH_OFFSET UNITYSDK_OFFSET(0x14D84EB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ISREFLECTIONPROBEDISABLEDBYPROFSWITCH_OFFSET UNITYSDK_OFFSET(0x14D8B110)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ISSCENETRANSPARENTDISABLEDBYPROFSWITCH_OFFSET UNITYSDK_OFFSET(0x14D8EE20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ISSHADOWDISABLEDBYPROFSWITCH_OFFSET UNITYSDK_OFFSET(0x14D91410)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_LIGHTSPERTILE_OFFSET UNITYSDK_OFFSET(0x14D8EE80)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXNUMITERATIONSENCLOSINGSPHERE_OFFSET UNITYSDK_OFFSET(0x14D923A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXPEROBJECTLIGHTS_OFFSET UNITYSDK_OFFSET(0x14D90080)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXRENDERSCALE_OFFSET UNITYSDK_OFFSET(0x14D8EC90)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXSHADOWBIAS_OFFSET UNITYSDK_OFFSET(0x14D84950)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXTILECOUNT_OFFSET UNITYSDK_OFFSET(0x14D86FA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXTILEWORDS_OFFSET UNITYSDK_OFFSET(0x14D8F0C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXVISIBLEADDITIONALLIGHTS_OFFSET UNITYSDK_OFFSET(0x14D84EE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXVISIBLEREFLECTIONPROBES_OFFSET UNITYSDK_OFFSET(0x14D86C50)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXZBINWORDS_OFFSET UNITYSDK_OFFSET(0x14D8ECE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MINRENDERSCALE_OFFSET UNITYSDK_OFFSET(0x14D86F90)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_HDROUTPUTFORANYDISPLAYISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D85330)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_HDROUTPUTFORMAINDISPLAYISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D84730)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZEADDITIONALCAMERADATA_OFFSET UNITYSDK_OFFSET(0x14D87DE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZECAMERADATA_OFFSET UNITYSDK_OFFSET(0x14D87820)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZECOMMONPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0x14D8ECA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZELIGHTCONSTANTS_COMMON_OFFSET UNITYSDK_OFFSET(0x14D8F0F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZELIGHTDATA_OFFSET UNITYSDK_OFFSET(0x14D85810)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZEPOSTPROCESSINGDATA_OFFSET UNITYSDK_OFFSET(0x14D86270)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZERENDERINGDATA_OFFSET UNITYSDK_OFFSET(0x14D85360)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZESHADOWDATA_OFFSET UNITYSDK_OFFSET(0x14D85AA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZESTACKEDCAMERADATA_OFFSET UNITYSDK_OFFSET(0x14D8E050)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_ISGAMECAMERA_OFFSET UNITYSDK_OFFSET(0x14D87770)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_ISPROFSWITCHSET_OFFSET UNITYSDK_OFFSET(0x14D8B830)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_ISSTEREOENABLED_OFFSET UNITYSDK_OFFSET(0x14D8EB50)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_MAKERENDERTEXTUREGRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x14D91C00)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_MAKEUNORMRENDERTEXTUREGRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x14D8E010)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RECORDANDEXECUTERENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D8B460)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D866A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RENDERCAMERASTACK_OFFSET UNITYSDK_OFFSET(0x14D8B840)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RENDERSINGLECAMERAINTERNAL_OFFSET UNITYSDK_OFFSET(0x14D875D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RENDERSINGLECAMERA_1_OFFSET UNITYSDK_OFFSET(0x14D8EC10)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RENDERSINGLECAMERA_OFFSET UNITYSDK_OFFSET(0x14D88F80)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RENDER_1_OFFSET UNITYSDK_OFFSET(0x14D90340)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RENDER_OFFSET UNITYSDK_OFFSET(0x14D84E30)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RESOLVEUPSCALINGFILTERSELECTION_OFFSET UNITYSDK_OFFSET(0x14D8EA20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SETHDRSTATE_OFFSET UNITYSDK_OFFSET(0x14D86D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SETSUPPORTEDRENDERINGFEATURES_OFFSET UNITYSDK_OFFSET(0x14D8A730)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SETUPPERCAMERASHADERCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14D84960)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SETUPPERFRAMESHADERCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14D87080)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SET_FINALPOSTBLITHANDOFF_OFFSET UNITYSDK_OFFSET(0x14D86A70)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SET_GLOBALCHARACTERLIGHTBLENDDISTANCE_OFFSET UNITYSDK_OFFSET(0x14D90040)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SET_GLOBALCHARACTERLIGHTBLENDPOWER_OFFSET UNITYSDK_OFFSET(0x14D90330)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SET_GPUPASSTIMINGENABLED_OFFSET UNITYSDK_OFFSET(0x14D84FA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SORTCAMERAS_OFFSET UNITYSDK_OFFSET(0x14D8A140)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14D902E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_TRYGETCULLINGPARAMETERS_OFFSET UNITYSDK_OFFSET(0x14D84E00)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEBEACHTERRAINDATA_OFFSET UNITYSDK_OFFSET(0x14D900A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATECAMERADATA_OFFSET UNITYSDK_OFFSET(0x14D8FA60)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATECAMERASTEREOMATRICES_OFFSET UNITYSDK_OFFSET(0x14D8DA40)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATECOMMONPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0x14D8AF80)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEDLSSDATA_OFFSET UNITYSDK_OFFSET(0x14D90290)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEFSR2DATA_OFFSET UNITYSDK_OFFSET(0x14D91360)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEFSR2TARGETS_OFFSET UNITYSDK_OFFSET(0x14D8B080)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEGPUVEGETATIONDATA_OFFSET UNITYSDK_OFFSET(0x14D90E20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEGTAODATA_OFFSET UNITYSDK_OFFSET(0x14D86A40)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEHEIGHTMAPTERRAINDATA_OFFSET UNITYSDK_OFFSET(0x14D91330)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEHIZCULLINGDATA_OFFSET UNITYSDK_OFFSET(0x14D900D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEMHYDOFDATA_OFFSET UNITYSDK_OFFSET(0x14D90100)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEMOTIONVECTORDATA_OFFSET UNITYSDK_OFFSET(0x14D90300)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEMOTIONVECTORTARGETS_OFFSET UNITYSDK_OFFSET(0x14D8AF50)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATESURFELDATA_OFFSET UNITYSDK_OFFSET(0x14D89E60)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATETEMPORALAADATA_OFFSET UNITYSDK_OFFSET(0x14D91510)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATETEMPORALAATARGETS_OFFSET UNITYSDK_OFFSET(0x14D8AF90)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEVOLUMEFRAMEWORK_OFFSET UNITYSDK_OFFSET(0x14D8DA50)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEVOLUMETRICFOGDATA_OFFSET UNITYSDK_OFFSET(0x14D84920)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D92150)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D8A200)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderPipeline_TypeDefinitionIndex = 47547;

	class UniversalRenderPipeline : public ::UnityEngine::Rendering::RenderPipeline
	{
	public:
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_m_ShadowResolutionData()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x6C68, 2);
		}
		static ::UnityEngine::Experimental::GlobalIllumination::Lightmapping_RequestLightsDelegate** StaticGet_lightsDelegate()
		{
			return (::UnityEngine::Experimental::GlobalIllumination::Lightmapping_RequestLightsDelegate**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x6C70, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph** StaticGet_s_RenderGraph()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x6C78, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector4>** StaticGet_m_ShadowBiasData()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector4>**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x6C80, 2);
		}
		static ::UnityEngine::Rendering::Universal::RTHandleResourcePool** StaticGet_s_RTHandlePool()
		{
			return (::UnityEngine::Rendering::Universal::RTHandleResourcePool**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x6C88, 2);
		}
		static ::UnityEngine::Vector4* StaticGet_k_DefaultCustomData0()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E48, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_k_DefaultLightsProbeChannel()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E58, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_k_DefaultLightAttenuation()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E68, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_k_DefaultLightSpotDirection()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E78, 1);
		}
		static ::System::Boolean* StaticGet_enableLightTile()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E88, 1);
		}
		static ::System::Boolean* StaticGet_enableDebugView()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E89, 1);
		}
		static ::System::Boolean* StaticGet_enablePerCharacterLighting()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E8A, 1);
		}
		static ::System::Boolean* StaticGet_cameraStackRequiresDepthForPostprocessing()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E8B, 1);
		}
		static ::System::Boolean* StaticGet_enableDebugViewForReflection()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E8C, 1);
		}
		static ::System::Boolean* StaticGet_enableDebugViewForSceneView()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E8D, 1);
		}
		static ::System::Boolean* StaticGet_enableTransparentPerObjectLight()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E8E, 1);
		}
		static ::System::Boolean* StaticGet_SkipPreviewRendering()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E8F, 1);
		}
		static ::System::Boolean* StaticGet_SkipRenderPipeline()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E90, 1);
		}
		static ::System::Int32* StaticGet__ForceRenderHDRISun()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E94, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_k_DefaultLightPosition()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5E98, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_k_DefaultLightColor()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5EA8, 1);
		}
		static ::System::Int32* StaticGet_s_LastVolumeUpdateFrame()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_TypeDefinitionIndex)->GetStaticField(0x5EB8, 1);
		}
		// static const ::System::String* k_ShaderTagName; // 0x0
		// static const ::System::Int32 k_MaxVisibleAdditionalLightsMobileShaderLevelLessThan45 = 0x10; // 0x0
		// static const ::System::Int32 k_MaxVisibleAdditionalLightsMobile = 0x20; // 0x0
		// static const ::System::Int32 k_MaxVisibleAdditionalLightsNonMobile = 0x100; // 0x0
		// static const ::System::Int32 k_DefaultRenderingLayerMask = 0x1; // 0x0
		::UnityEngine::Rendering::Universal::UniversalRenderPipelineGlobalSettings* m_GlobalSettings; // 0x18
		::UnityEngine::Rendering::DebugDisplaySettingsUI* m_DebugDisplaySettingsUI; // 0x20
		::System::Comparison_1<::UnityEngine::Camera*>* cameraComparison; // 0x28
		::FinalPostBlitHandoff* _finalPostBlitHandoff_k__BackingField; // 0x30
		::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* pipelineAsset; // 0x38
		::System::Boolean enableHDROnce; // 0x40

		::System::Void _ctor(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE__CTOR_OFFSET))(this, F01894C7D94557FD);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE__CCTOR_OFFSET))();
		}

		static ::System::Boolean HDROutputForMainDisplayIsActive()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_HDROUTPUTFORMAINDISPLAYISACTIVE_OFFSET))();
		}

		static ::System::Void UpdateVolumetricFogData(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEVOLUMETRICFOGDATA_OFFSET))(F8200853BC1864A9, AD157BE2DDF111A1);
		}

		static ::System::Single get_maxShadowBias()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXSHADOWBIAS_OFFSET))();
		}

		static ::System::Void SetupPerCameraShaderConstants(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SETUPPERCAMERASHADERCONSTANTS_OFFSET))(BA7C6ED53DB25D8F);
		}

		static ::System::Boolean TryGetCullingParameters(::UnityEngine::Rendering::Universal::CameraData F8200853BC1864A9, ::UnityEngine::Rendering::ScriptableCullingParameters& ED11908D55976AF8)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::CameraData, ::UnityEngine::Rendering::ScriptableCullingParameters&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_TRYGETCULLINGPARAMETERS_OFFSET))(F8200853BC1864A9, ED11908D55976AF8);
		}

		::System::Void Render(::UnityEngine::Rendering::ScriptableRenderContext FF7F314CE59CDA4B, ::Il2CppArray<::UnityEngine::Camera*>* A2F764148F2EE2D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RENDER_OFFSET))(this, FF7F314CE59CDA4B, A2F764148F2EE2D6);
		}

		static ::System::Boolean get_isMainLightDisabledByProfSwitch()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ISMAINLIGHTDISABLEDBYPROFSWITCH_OFFSET))();
		}

		static ::System::Int32 get_maxVisibleAdditionalLights()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXVISIBLEADDITIONALLIGHTS_OFFSET))();
		}

		static ::System::Void set_gpuPassTimingEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SET_GPUPASSTIMINGENABLED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 GetMainLightIndexAndVisibleLights(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* A2EE92131F221271, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight> BFA3956DE17638C6, ::UnityEngine::Rendering::Universal::UniversalRenderer* B139C40FA156547E, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight>& B36FC45D753AEC8E)
		{
			return ((::System::Int32(*)(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight>, ::UnityEngine::Rendering::Universal::UniversalRenderer*, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight>&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETMAINLIGHTINDEXANDVISIBLELIGHTS_OFFSET))(A2EE92131F221271, BFA3956DE17638C6, B139C40FA156547E, B36FC45D753AEC8E);
		}

		static ::System::Boolean HDROutputForAnyDisplayIsActive()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_HDROUTPUTFORANYDISPLAYISACTIVE_OFFSET))();
		}

		static ::System::Void InitializeRenderingData(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* A2EE92131F221271, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::CullingResults& E3F2F7FB0DACD595, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::CullingResults&, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZERENDERINGDATA_OFFSET))(A2EE92131F221271, F8200853BC1864A9, E3F2F7FB0DACD595, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		static ::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RECORDRENDERGRAPH_OFFSET))(BBB5C00340068E9A, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void UpdateGtaoData(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEGTAODATA_OFFSET))(F8200853BC1864A9, AD157BE2DDF111A1);
		}

		::System::Void set_finalPostBlitHandoff(::FinalPostBlitHandoff* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FinalPostBlitHandoff*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SET_FINALPOSTBLITHANDOFF_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void InitializeShadowData(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* A2EE92131F221271, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight> BFA3956DE17638C6, ::System::Boolean F0EFA1734DE79E07, ::System::Boolean A62FF4AA09BA5CDB, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::Universal::ShadowData& EB2B8A9F2F494E4E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight>, ::System::Boolean, ::System::Boolean, ::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::ShadowData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZESHADOWDATA_OFFSET))(A2EE92131F221271, BFA3956DE17638C6, F0EFA1734DE79E07, A62FF4AA09BA5CDB, F5E5245F24835D14, EB2B8A9F2F494E4E);
		}

		static ::System::Int32 get_maxVisibleReflectionProbes()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXVISIBLEREFLECTIONPROBES_OFFSET))();
		}

		::System::Void SetHDRState(::System::Collections::Generic::List_1<::UnityEngine::Camera*>* A2F764148F2EE2D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SETHDRSTATE_OFFSET))(this, A2F764148F2EE2D6);
		}

		static ::System::Single get_minRenderScale()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MINRENDERSCALE_OFFSET))();
		}

		static ::System::Int32 get_maxTileCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXTILECOUNT_OFFSET))();
		}

		static ::System::Void SetupPerFrameShaderConstants()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SETUPPERFRAMESHADERCONSTANTS_OFFSET))();
		}

		::FinalPostBlitHandoff* get_finalPostBlitHandoff()
		{
			return ((::FinalPostBlitHandoff*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_FINALPOSTBLITHANDOFF_OFFSET))(this);
		}

		static ::System::Void RenderSingleCameraInternal(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RENDERSINGLECAMERAINTERNAL_OFFSET))(EFF8DE3240CAF48C, F5E5245F24835D14);
		}

		static ::System::Void UpdateSurfelData(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATESURFELDATA_OFFSET))(F8200853BC1864A9, AD157BE2DDF111A1);
		}

		static ::System::Void DisableExcludeInCameraCapture()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_DISABLEEXCLUDEINCAMERACAPTURE_OFFSET))();
		}

		::System::Void SortCameras(::System::Collections::Generic::List_1<::UnityEngine::Camera*>* A2F764148F2EE2D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SORTCAMERAS_OFFSET))(this, A2F764148F2EE2D6);
		}

		static ::System::Boolean CheckPostProcessForDepth()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_CHECKPOSTPROCESSFORDEPTH_OFFSET))();
		}

		static ::System::Void RenderSingleCamera(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RENDERSINGLECAMERA_OFFSET))(EFF8DE3240CAF48C, F8200853BC1864A9);
		}

		static ::System::Single get_globalCharacterLightBlendDistance()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_GLOBALCHARACTERLIGHTBLENDDISTANCE_OFFSET))();
		}

		static ::System::Boolean IsProfSwitchSet(::System::Int32 B93C7F31AD7A6306)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_ISPROFSWITCHSET_OFFSET))(B93C7F31AD7A6306);
		}

		static ::System::Void RenderCameraStack(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* FDFC6EE78F8D2542, ::FinalPostBlitHandoff* E606C7BD85409B93)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*, ::FinalPostBlitHandoff*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RENDERCAMERASTACK_OFFSET))(EFF8DE3240CAF48C, FDFC6EE78F8D2542, E606C7BD85409B93);
		}

		static ::System::Void CheckAndRevertReflectionProbeRenderSettings(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::System::Int32 EE1F9888B61A8429, ::B6CE426EFED4D773* FC446EA0A019A93A)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&, ::System::Int32, ::B6CE426EFED4D773*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_CHECKANDREVERTREFLECTIONPROBERENDERSETTINGS_OFFSET))(BA7C6ED53DB25D8F, F8200853BC1864A9, EE1F9888B61A8429, FC446EA0A019A93A);
		}

		static ::System::Void UpdateFSR2Targets(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEFSR2TARGETS_OFFSET))(F8200853BC1864A9);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat MakeUnormRenderTextureGraphicsFormat()
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_MAKEUNORMRENDERTEXTUREGRAPHICSFORMAT_OFFSET))();
		}

		static ::System::Void InitializeStackedCameraData(::UnityEngine::Camera* FDFC6EE78F8D2542, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* B643AABBB29243CB, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZESTACKEDCAMERADATA_OFFSET))(FDFC6EE78F8D2542, B643AABBB29243CB, F8200853BC1864A9);
		}

		static ::System::Void SetSupportedRenderingFeatures(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* AAC715D197DDA70E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SETSUPPORTEDRENDERINGFEATURES_OFFSET))(AAC715D197DDA70E);
		}

		static ::System::Boolean IsStereoEnabled(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_ISSTEREOENABLED_OFFSET))(F5E5245F24835D14);
		}

		static ::System::Void RenderSingleCamera_1(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RENDERSINGLECAMERA_1_OFFSET))(EFF8DE3240CAF48C, F5E5245F24835D14);
		}

		static ::System::Single get_maxRenderScale()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXRENDERSCALE_OFFSET))();
		}

		static ::System::Void InitializeCommonPersistentData(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZECOMMONPERSISTENTDATA_OFFSET))(F8200853BC1864A9, AD157BE2DDF111A1);
		}

		static ::System::Int32 get_maxZBinWords()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXZBINWORDS_OFFSET))();
		}

		static ::System::Boolean get_isAntialiasingDisabledByProfSwitch()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ISANTIALIASINGDISABLEDBYPROFSWITCH_OFFSET))();
		}

		static ::System::Boolean get_gpuPassTimingEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_GPUPASSTIMINGENABLED_OFFSET))();
		}

		static ::System::Boolean get_isSceneTransparentDisabledByProfSwitch()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ISSCENETRANSPARENTDISABLEDBYPROFSWITCH_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* GetGpuPassTimings()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETGPUPASSTIMINGS_OFFSET))();
		}

		static ::System::Int32 get_lightsPerTile()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_LIGHTSPERTILE_OFFSET))();
		}

		::UnityEngine::Rendering::RenderPipelineGlobalSettings* get_defaultSettings()
		{
			return ((::UnityEngine::Rendering::RenderPipelineGlobalSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_DEFAULTSETTINGS_OFFSET))(this);
		}

		static ::System::Boolean CheckPostProcessForDepth_1(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_CHECKPOSTPROCESSFORDEPTH_1_OFFSET))(F8200853BC1864A9);
		}

		static ::System::Void UpdateCommonPersistentData(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATECOMMONPERSISTENTDATA_OFFSET))(F8200853BC1864A9);
		}

		static ::System::Void CheckAndApplyReflectionProbeRenderSettings(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::System::Int32& EE1F9888B61A8429, ::B6CE426EFED4D773*& FC446EA0A019A93A)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&, ::System::Int32&, ::B6CE426EFED4D773*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_CHECKANDAPPLYREFLECTIONPROBERENDERSETTINGS_OFFSET))(BA7C6ED53DB25D8F, F8200853BC1864A9, EE1F9888B61A8429, FC446EA0A019A93A);
		}

		static ::System::Void UpdateVolumeFramework(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEVOLUMEFRAMEWORK_OFFSET))(F5E5245F24835D14, AD157BE2DDF111A1);
		}

		static ::System::Int32 get_maxTileWords()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXTILEWORDS_OFFSET))();
		}

		static ::System::Void InitializeLightConstants_Common(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight> AE6984C429DA5FA3, ::System::Int32 EBA5DE78B1B7F19B, ::UnityEngine::Vector4& ED1D46B4F54B0FF3, ::UnityEngine::Vector4& A7DD30A675D52E9A, ::UnityEngine::Vector4& E64C568717703F59, ::UnityEngine::Vector4& AEFCF5AAB187BD25, ::UnityEngine::Vector4& E8F5EEB6E34D0B0C, ::UnityEngine::Vector4& B27747018C7538BF, ::System::Boolean FFDDC546E843C1E3)
		{
			return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight>, ::System::Int32, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZELIGHTCONSTANTS_COMMON_OFFSET))(AE6984C429DA5FA3, EBA5DE78B1B7F19B, ED1D46B4F54B0FF3, A7DD30A675D52E9A, E64C568717703F59, AEFCF5AAB187BD25, E8F5EEB6E34D0B0C, B27747018C7538BF, FFDDC546E843C1E3);
		}

		static ::System::Void UpdateCameraData(::UnityEngine::Rendering::Universal::CameraData& E41DB6DF6A89E681, ::UnityEngine::Experimental::Rendering::XRPass*& B14DAD0A95009F7E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Experimental::Rendering::XRPass*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATECAMERADATA_OFFSET))(E41DB6DF6A89E681, B14DAD0A95009F7E);
		}

		static ::System::Void set_globalCharacterLightBlendDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SET_GLOBALCHARACTERLIGHTBLENDDISTANCE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean get_isAdditionalLightsDisabledByProfSwitch()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ISADDITIONALLIGHTSDISABLEDBYPROFSWITCH_OFFSET))();
		}

		static ::System::Single get_globalCharacterLightBlendPower()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_GLOBALCHARACTERLIGHTBLENDPOWER_OFFSET))();
		}

		static ::System::Void InitializeLightData(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* A2EE92131F221271, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight> BFA3956DE17638C6, ::System::Int32 BBD7A7B3DDF22A4D, ::UnityEngine::Rendering::Universal::LightData& E978904CDA5827DD)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*, ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::VisibleLight>, ::System::Int32, ::UnityEngine::Rendering::Universal::LightData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZELIGHTDATA_OFFSET))(A2EE92131F221271, BFA3956DE17638C6, BBD7A7B3DDF22A4D, E978904CDA5827DD);
		}

		static ::System::Void RecordAndExecuteRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RECORDANDEXECUTERENDERGRAPH_OFFSET))(BBB5C00340068E9A, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::System::Void UpdateMotionVectorTargets(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEMOTIONVECTORTARGETS_OFFSET))(F8200853BC1864A9);
		}

		static ::System::Void GetPunctualLightDistanceAttenuation(::System::Single EBDBC12367007617, ::UnityEngine::Vector4& AEFCF5AAB187BD25)
		{
			return ((::System::Void(*)(::System::Single, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETPUNCTUALLIGHTDISTANCEATTENUATION_OFFSET))(EBDBC12367007617, AEFCF5AAB187BD25);
		}

		static ::System::Void UpdateBeachTerrainData(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEBEACHTERRAINDATA_OFFSET))(F8200853BC1864A9, AD157BE2DDF111A1);
		}

		static ::System::Void UpdateHiZCullingData(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEHIZCULLINGDATA_OFFSET))(F8200853BC1864A9, AD157BE2DDF111A1);
		}

		static ::System::Void UpdateMHYDofData(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEMHYDOFDATA_OFFSET))(F8200853BC1864A9, AD157BE2DDF111A1);
		}

		static ::System::Void ExecuteRendererDebugCommands(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_EXECUTERENDERERDEBUGCOMMANDS_OFFSET))(F8200853BC1864A9);
		}

		static ::System::Void UpdateDLSSData(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEDLSSDATA_OFFSET))(F8200853BC1864A9, AD157BE2DDF111A1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_TOSTRING_OFFSET))(this);
		}

		static ::System::Void UpdateMotionVectorData(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEMOTIONVECTORDATA_OFFSET))(F8200853BC1864A9, AD157BE2DDF111A1);
		}

		static ::System::Void UpdateCameraStereoMatrices(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Experimental::Rendering::XRPass* B14DAD0A95009F7E)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Experimental::Rendering::XRPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATECAMERASTEREOMATRICES_OFFSET))(F5E5245F24835D14, B14DAD0A95009F7E);
		}

		static ::System::Void set_globalCharacterLightBlendPower(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_SET_GLOBALCHARACTERLIGHTBLENDPOWER_OFFSET))(E195662459BB85EA);
		}

		::System::Void Render_1(::UnityEngine::Rendering::ScriptableRenderContext FF7F314CE59CDA4B, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>* A2F764148F2EE2D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RENDER_1_OFFSET))(this, FF7F314CE59CDA4B, A2F764148F2EE2D6);
		}

		static ::System::Void GetHDROutputLuminanceParameters(::UnityEngine::Rendering::HDROutputUtils_HDRDisplayInformation B4FA37A800AD85FB, ::UnityEngine::ColorGamut A7C70DB4022C06A5, ::UnityEngine::Rendering::Universal::Tonemapping* F78E898CE9C039E8, ::UnityEngine::Vector4& E8291157F13DB474)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::HDROutputUtils_HDRDisplayInformation, ::UnityEngine::ColorGamut, ::UnityEngine::Rendering::Universal::Tonemapping*, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETHDROUTPUTLUMINANCEPARAMETERS_OFFSET))(B4FA37A800AD85FB, A7C70DB4022C06A5, F78E898CE9C039E8, E8291157F13DB474);
		}

		static ::System::Int32 get_maxPerObjectLights()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXPEROBJECTLIGHTS_OFFSET))();
		}

		static ::System::Single ComputeMaxShadowDistance(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1, ::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* A2EE92131F221271, ::System::Boolean BE4C6FBB3FE693D0)
		{
			return ((::System::Single(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*, ::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_COMPUTEMAXSHADOWDISTANCE_OFFSET))(F5E5245F24835D14, AD157BE2DDF111A1, A2EE92131F221271, BE4C6FBB3FE693D0);
		}

		static ::System::Void UpdateGPUVegetationData(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEGPUVEGETATIONDATA_OFFSET))(F8200853BC1864A9, AD157BE2DDF111A1);
		}

		static ::System::Void GetSpotAngleAttenuation(::System::Single FE5619776B5F3E09, ::System::Nullable_1<::System::Single> ECCB43A6CDE217EC, ::UnityEngine::Vector4& AEFCF5AAB187BD25)
		{
			return ((::System::Void(*)(::System::Single, ::System::Nullable_1<::System::Single>, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETSPOTANGLEATTENUATION_OFFSET))(FE5619776B5F3E09, ECCB43A6CDE217EC, AEFCF5AAB187BD25);
		}

		static ::System::Void ComputeMainLightCascades(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* A2EE92131F221271, ::System::Int32& B86C34FD6D4CAAAA, ::UnityEngine::Vector3& A09206A4CF0B09CC, ::System::Int32& B19EEDDCF370AAD2, ::System::Int32& BFC6BF771B4D80FA)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*, ::System::Int32&, ::UnityEngine::Vector3&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_COMPUTEMAINLIGHTCASCADES_OFFSET))(F5E5245F24835D14, A2EE92131F221271, B86C34FD6D4CAAAA, A09206A4CF0B09CC, B19EEDDCF370AAD2, BFC6BF771B4D80FA);
		}

		static ::System::Void InitializeCameraData(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1, ::System::Boolean A57B5D58956DC62C, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*, ::System::Boolean, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZECAMERADATA_OFFSET))(F5E5245F24835D14, AD157BE2DDF111A1, A57B5D58956DC62C, F8200853BC1864A9);
		}

		static ::System::Void InitializePostProcessingData(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* A2EE92131F221271, ::System::Boolean ACFA1F26D5EEFAEA, ::UnityEngine::Rendering::Universal::PostProcessingData& BE397883112BAA39)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*, ::System::Boolean, ::UnityEngine::Rendering::Universal::PostProcessingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZEPOSTPROCESSINGDATA_OFFSET))(A2EE92131F221271, ACFA1F26D5EEFAEA, BE397883112BAA39);
		}

		static ::System::Void UpdateHeightMapTerrainData(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEHEIGHTMAPTERRAINDATA_OFFSET))(F8200853BC1864A9, AD157BE2DDF111A1);
		}

		static ::System::Boolean IsGameCamera(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_ISGAMECAMERA_OFFSET))(F5E5245F24835D14);
		}

		static ::System::Void UpdateFSR2Data(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATEFSR2DATA_OFFSET))(F8200853BC1864A9, AD157BE2DDF111A1);
		}

		static ::System::Boolean get_isShadowDisabledByProfSwitch()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ISSHADOWDISABLEDBYPROFSWITCH_OFFSET))();
		}

		static ::System::Boolean get_isReflectionProbeDisabledByProfSwitch()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ISREFLECTIONPROBEDISABLEDBYPROFSWITCH_OFFSET))();
		}

		static ::System::Boolean ApplyProfSwitch(::System::Int32 B93C7F31AD7A6306, ::System::Boolean A02C418DB94E9594)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_APPLYPROFSWITCH_OFFSET))(B93C7F31AD7A6306, A02C418DB94E9594);
		}

		static ::System::Void GetHDROutputGradingParameters(::UnityEngine::Rendering::Universal::Tonemapping* F78E898CE9C039E8, ::UnityEngine::Vector4& E8291157F13DB474)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Tonemapping*, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETHDROUTPUTGRADINGPARAMETERS_OFFSET))(F78E898CE9C039E8, E8291157F13DB474);
		}

		static ::UnityEngine::Rendering::Universal::ImageUpscalingFilter ResolveUpscalingFilterSelection(::UnityEngine::Vector2 F60DC356A4D40AE1, ::System::Single B007EE90929D96B5, ::UnityEngine::Rendering::Universal::UpscalingFilterSelection B7302B86673E353F)
		{
			return ((::UnityEngine::Rendering::Universal::ImageUpscalingFilter(*)(::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Rendering::Universal::UpscalingFilterSelection))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_RESOLVEUPSCALINGFILTERSELECTION_OFFSET))(F60DC356A4D40AE1, B007EE90929D96B5, B7302B86673E353F);
		}

		static ::System::Void UpdateTemporalAAData(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATETEMPORALAADATA_OFFSET))(F8200853BC1864A9, AD157BE2DDF111A1);
		}

		static ::UnityEngine::Rendering::PerObjectData GetPerObjectLightFlags(::System::Int32 AAFAFB89CE428E79, ::System::Boolean E673E9C60C36ADBC)
		{
			return ((::UnityEngine::Rendering::PerObjectData(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETPEROBJECTLIGHTFLAGS_OFFSET))(AAFAFB89CE428E79, E673E9C60C36ADBC);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		static ::UnityEngine::RenderTextureDescriptor CreateRenderTextureDescriptor(::UnityEngine::Camera* F5E5245F24835D14, ::System::Single B007EE90929D96B5, ::System::Boolean B8CF7875552B8911, ::UnityEngine::Rendering::Universal::HDRColorBufferPrecision A77501E6E8328F7B, ::System::Int32 A3C89369213EBED1, ::System::Boolean A5C6F443804AA45C, ::System::Boolean E87A2F15B4B827F3)
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::UnityEngine::Camera*, ::System::Single, ::System::Boolean, ::UnityEngine::Rendering::Universal::HDRColorBufferPrecision, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_CREATERENDERTEXTUREDESCRIPTOR_OFFSET))(F5E5245F24835D14, B007EE90929D96B5, B8CF7875552B8911, A77501E6E8328F7B, A3C89369213EBED1, A5C6F443804AA45C, E87A2F15B4B827F3);
		}

		static ::System::Void InitializeAdditionalCameraData(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* AD157BE2DDF111A1, ::System::Boolean A57B5D58956DC62C, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*, ::System::Boolean, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_INITIALIZEADDITIONALCAMERADATA_OFFSET))(F5E5245F24835D14, AD157BE2DDF111A1, A57B5D58956DC62C, F8200853BC1864A9);
		}

		static ::System::Boolean get_isDecalDisabledByProfSwitch()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ISDECALDISABLEDBYPROFSWITCH_OFFSET))();
		}

		static ::System::Void EnableExcludeInCameraCapture()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_ENABLEEXCLUDEINCAMERACAPTURE_OFFSET))();
		}

		::System::Void DisposeAdditionalCameraData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_DISPOSEADDITIONALCAMERADATA_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* get_asset()
		{
			return ((::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_ASSET_OFFSET))();
		}

		static ::System::Void UpdateTemporalAATargets(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_UPDATETEMPORALAATARGETS_OFFSET))(F8200853BC1864A9);
		}

		static ::System::Int32 get_maxNumIterationsEnclosingSphere()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GET_MAXNUMITERATIONSENCLOSINGSPHERE_OFFSET))();
		}

		static ::System::Void ApplyTaaRenderingDebugOverrides(::UnityEngine::Rendering::Universal::TemporalAA_Settings& E3FD99B13880CD23)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::TemporalAA_Settings&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_APPLYTAARENDERINGDEBUGOVERRIDES_OFFSET))(E3FD99B13880CD23);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat MakeRenderTextureGraphicsFormat(::System::Boolean B8CF7875552B8911, ::UnityEngine::Rendering::Universal::HDRColorBufferPrecision A77501E6E8328F7B, ::System::Boolean A5C6F443804AA45C)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::System::Boolean, ::UnityEngine::Rendering::Universal::HDRColorBufferPrecision, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_MAKERENDERTEXTUREGRAPHICSFORMAT_OFFSET))(B8CF7875552B8911, A77501E6E8328F7B, A5C6F443804AA45C);
		}

		static ::System::Void GetLightAttenuationAndSpotDirection(::UnityEngine::LightType E853E00710FEC253, ::System::Single EBDBC12367007617, ::UnityEngine::Matrix4x4 E5A78A080D4C7DE6, ::System::Single FE5619776B5F3E09, ::System::Nullable_1<::System::Single> ECCB43A6CDE217EC, ::UnityEngine::Vector4& AEFCF5AAB187BD25, ::UnityEngine::Vector4& E8F5EEB6E34D0B0C)
		{
			return ((::System::Void(*)(::UnityEngine::LightType, ::System::Single, ::UnityEngine::Matrix4x4, ::System::Single, ::System::Nullable_1<::System::Single>, ::UnityEngine::Vector4&, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETLIGHTATTENUATIONANDSPOTDIRECTION_OFFSET))(E853E00710FEC253, EBDBC12367007617, E5A78A080D4C7DE6, FE5619776B5F3E09, ECCB43A6CDE217EC, AEFCF5AAB187BD25, E8F5EEB6E34D0B0C);
		}

		static ::System::Void CheckAndApplyDebugSettings(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_CHECKANDAPPLYDEBUGSETTINGS_OFFSET))(EF964BCCCCCC3214);
		}

		static ::System::Void GetSpotDirection(::UnityEngine::Matrix4x4& E5A78A080D4C7DE6, ::UnityEngine::Vector4& E8F5EEB6E34D0B0C)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_GETSPOTDIRECTION_OFFSET))(E5A78A080D4C7DE6, E8F5EEB6E34D0B0C);
		}
	};
}
