#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLSSRenderer_Settings.h"
#include "unitysdk/UnityEngine/Rendering/Universal/AntialiasingMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/AntialiasingQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraOverrideOption.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraRenderType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Fsr2DebugMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TemporalAA_Settings.h"
#include "unitysdk/UnityEngine/Rendering/Universal/VolumeFrameworkUpdateMode.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class VolumeStack; }
namespace UnityEngine::Rendering::Universal { class BeachTerrainPersistentData; }
namespace UnityEngine::Rendering::Universal { class CommonPersistentData; }
namespace UnityEngine::Rendering::Universal { class Fsr2PersistentData; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationPersistentData; }
namespace UnityEngine::Rendering::Universal { class GtaoPersistentData; }
namespace UnityEngine::Rendering::Universal { class HeightMapTerrainPersistentData; }
namespace UnityEngine::Rendering::Universal { class HiZCullingPersistentData; }
namespace UnityEngine::Rendering::Universal { class MHYDofPersistentData; }
namespace UnityEngine::Rendering::Universal { class MotionVectorsPersistentData; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class SurfelPersistentData; }
namespace UnityEngine::Rendering::Universal { class TaaPersistentData; }
namespace UnityEngine::Rendering::Universal { class VolumetricFogPersistentData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GETORCREATEVOLUMESTACK_OFFSET UNITYSDK_OFFSET(0x14DCDB20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GETRENDERERINDEX_OFFSET UNITYSDK_OFFSET(0x14DCEBA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_ALLOWHDROUTPUT_OFFSET UNITYSDK_OFFSET(0x14DCE6B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_ALLOWXRRENDERING_OFFSET UNITYSDK_OFFSET(0x14DCEAC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_ANTIALIASINGQUALITY_OFFSET UNITYSDK_OFFSET(0x14DCE020)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_ANTIALIASING_OFFSET UNITYSDK_OFFSET(0x14DCEAE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_BEACHTERRAINPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0x14DCE8F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_CAMERASTACK_OFFSET UNITYSDK_OFFSET(0x14D8D670)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_CAMERA_OFFSET UNITYSDK_OFFSET(0x14D8DF70)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_CLEARDEPTH_OFFSET UNITYSDK_OFFSET(0x14DCEB50)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_COMMONPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0x14DCEAB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_DEFAULTADDITIONALCAMERADATA_OFFSET UNITYSDK_OFFSET(0x14DCE030)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_DITHERING_OFFSET UNITYSDK_OFFSET(0x14DCE910)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_DLSSSETTINGS_OFFSET UNITYSDK_OFFSET(0x14D902D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_FSR2DEBUGMODE_OFFSET UNITYSDK_OFFSET(0x14DCE9F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_FSR2PERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0x14DCE990)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_FSR2SMAA_OFFSET UNITYSDK_OFFSET(0x14DCE6E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_GPUVEGETATIONPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0x14DCDED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_GTAOPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0x14DCE650)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_HEIGHTMAPTERRAINPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0x14DCE680)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_HIZCULLINGPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0x14DCE970)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_MHYDOFPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0x14DCE980)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_MOTIONVECTORSPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0x14DCDE90)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_RENDERPOSTPROCESSING_OFFSET UNITYSDK_OFFSET(0x14DCEAD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_RENDERSHADOWS_OFFSET UNITYSDK_OFFSET(0x14DCEB60)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_RENDERTYPE_OFFSET UNITYSDK_OFFSET(0x14DCE920)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_REQUIRESCOLOROPTION_OFFSET UNITYSDK_OFFSET(0x14DCEB40)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_REQUIRESCOLORTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D91D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_REQUIRESDEPTHOPTION_OFFSET UNITYSDK_OFFSET(0x14DCDEB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_REQUIRESDEPTHTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D91C90)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_REQUIRESVOLUMEFRAMEWORKUPDATE_OFFSET UNITYSDK_OFFSET(0x14D8F040)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_RESETHISTORY_OFFSET UNITYSDK_OFFSET(0x14DCDE60)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_SCREENCOORDSCALEBIAS_OFFSET UNITYSDK_OFFSET(0x14DCE690)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_SCREENSIZEOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14DCEA10)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_SCRIPTABLERENDERER_OFFSET UNITYSDK_OFFSET(0x14D8CD40)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_STOPNAN_OFFSET UNITYSDK_OFFSET(0x14DCDE80)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_SURFELPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0x14DCE6D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_TAAPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0x14DCEAA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_TAASETTINGS_OFFSET UNITYSDK_OFFSET(0x14D915D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_USESCREENCOORDOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14DCE9A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x14DCEB10)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_VOLUMEFRAMEWORKUPDATEMODE_OFFSET UNITYSDK_OFFSET(0x14DCEA30)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_VOLUMELAYERMASK_OFFSET UNITYSDK_OFFSET(0x14DCEB70)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_VOLUMESTACK_OFFSET UNITYSDK_OFFSET(0x14DCEB90)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_VOLUMETRICFOGPERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0x14DCE930)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_VOLUMETRIGGER_OFFSET UNITYSDK_OFFSET(0x14DCEA00)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14DCEA70)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14DCE670)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14DCE6F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x14DCDEF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SETRENDERER_OFFSET UNITYSDK_OFFSET(0x14DCE660)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_ALLOWHDROUTPUT_OFFSET UNITYSDK_OFFSET(0x14DCDEE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_ALLOWXRRENDERING_OFFSET UNITYSDK_OFFSET(0x14DCEB00)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_ANTIALIASINGQUALITY_OFFSET UNITYSDK_OFFSET(0x14DCEB20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_ANTIALIASING_OFFSET UNITYSDK_OFFSET(0x14DCE640)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_DITHERING_OFFSET UNITYSDK_OFFSET(0x14DCE6C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_FSR2DEBUGMODE_OFFSET UNITYSDK_OFFSET(0x14DCE630)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_FSR2SMAA_OFFSET UNITYSDK_OFFSET(0x14DCDEC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_RENDERPOSTPROCESSING_OFFSET UNITYSDK_OFFSET(0x14DCDEA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_RENDERSHADOWS_OFFSET UNITYSDK_OFFSET(0x14DCDE70)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_RENDERTYPE_OFFSET UNITYSDK_OFFSET(0x14DCE8E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_REQUIRESCOLOROPTION_OFFSET UNITYSDK_OFFSET(0x14DCEBB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_REQUIRESCOLORTEXTURE_OFFSET UNITYSDK_OFFSET(0x14DCEA40)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_REQUIRESDEPTHOPTION_OFFSET UNITYSDK_OFFSET(0x14DCE6A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_REQUIRESDEPTHTEXTURE_OFFSET UNITYSDK_OFFSET(0x14DCE940)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_RESETHISTORY_OFFSET UNITYSDK_OFFSET(0x14DCE9B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_SCREENCOORDSCALEBIAS_OFFSET UNITYSDK_OFFSET(0x14DCEA60)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_SCREENSIZEOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14DCE900)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_STOPNAN_OFFSET UNITYSDK_OFFSET(0x14DCEB80)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_USESCREENCOORDOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14DCEB30)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_VOLUMEFRAMEWORKUPDATEMODE_OFFSET UNITYSDK_OFFSET(0x14DCEAF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_VOLUMELAYERMASK_OFFSET UNITYSDK_OFFSET(0x14DCE960)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_VOLUMESTACK_OFFSET UNITYSDK_OFFSET(0x14DCDD20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_VOLUMETRIGGER_OFFSET UNITYSDK_OFFSET(0x14DCEA20)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_UPDATECAMERASTACK_OFFSET UNITYSDK_OFFSET(0x14D8D7A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCE0C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalAdditionalCameraData_TypeDefinitionIndex = 47721;

	class UniversalAdditionalCameraData : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeStack*>** StaticGet_s_CachedVolumeStacks()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::VolumeStack*>**)Il2CppClass::FromTypeDefinitionIndex(UniversalAdditionalCameraData_TypeDefinitionIndex)->GetStaticField(0x29440, 2);
		}
		static ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData** StaticGet_s_DefaultAdditionalCameraData()
		{
			return (::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData**)Il2CppClass::FromTypeDefinitionIndex(UniversalAdditionalCameraData_TypeDefinitionIndex)->GetStaticField(0x29448, 2);
		}
		// static const ::System::String* k_GizmoPath; // 0x0
		// static const ::System::String* k_BaseCameraGizmoPath; // 0x0
		// static const ::System::String* k_OverlayCameraGizmoPath; // 0x0
		// static const ::System::String* k_PostProcessingGizmoPath; // 0x0
		::System::Boolean m_RenderShadows; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::CameraOverrideOption m_RequiresDepthTextureOption; // 0x24
		::UnityEngine::Rendering::Universal::CameraOverrideOption m_RequiresOpaqueTextureOption; // 0x28
		::UnityEngine::Rendering::Universal::CameraRenderType m_CameraType; // 0x2C
		::System::Collections::Generic::List_1<::UnityEngine::Camera*>* m_Cameras; // 0x30
		::System::Int32 m_RendererIndex; // 0x38
		::UnityEngine::LayerMask m_VolumeLayerMask; // 0x3C
		::UnityEngine::Transform* m_VolumeTrigger; // 0x40
		::UnityEngine::Rendering::Universal::VolumeFrameworkUpdateMode m_VolumeFrameworkUpdateModeOption; // 0x48
		::System::Boolean m_RenderPostProcessing; // 0x4C
		::System::Byte _padding1[0x3];
		::UnityEngine::Rendering::Universal::AntialiasingMode m_Antialiasing; // 0x50
		::UnityEngine::Rendering::Universal::AntialiasingQuality m_AntialiasingQuality; // 0x54
		::UnityEngine::Rendering::Universal::Fsr2DebugMode m_Fsr2DebugMode; // 0x58
		::System::Boolean m_Fsr2SMAA; // 0x5C
		::System::Boolean m_StopNaN; // 0x5D
		::System::Boolean m_Dithering; // 0x5E
		::System::Boolean m_ClearDepth; // 0x5F
		::System::Boolean m_AllowXRRendering; // 0x60
		::System::Boolean m_AllowHDROutput; // 0x61
		::System::Boolean m_UseScreenCoordOverride; // 0x62
		::System::Byte _padding2[0x1];
		::UnityEngine::Vector4 m_ScreenSizeOverride; // 0x64
		::UnityEngine::Vector4 m_ScreenCoordScaleBias; // 0x74
		::System::Byte _padding3[0x4];
		::UnityEngine::Camera* m_Camera; // 0x88
		::System::Boolean m_RequiresDepthTexture; // 0x90
		::System::Boolean m_RequiresColorTexture; // 0x91
		::System::Byte _padding4[0x2];
		::System::Single m_Version; // 0x94
		::UnityEngine::Rendering::Universal::CommonPersistentData* m_CommonPersistentData; // 0x98
		::UnityEngine::Rendering::Universal::MotionVectorsPersistentData* m_MotionVectorsPersistentData; // 0xA0
		::UnityEngine::Rendering::Universal::TaaPersistentData* m_TaaPersistentData; // 0xA8
		::UnityEngine::Rendering::Universal::Fsr2PersistentData* m_Fsr2PersistentData; // 0xB0
		::UnityEngine::Rendering::Universal::MHYDofPersistentData* m_MhyDofPersistentData; // 0xB8
		::UnityEngine::Rendering::Universal::GtaoPersistentData* m_GtaoPersistentData; // 0xC0
		::UnityEngine::Rendering::Universal::VolumetricFogPersistentData* m_VolumetricFogPersistentData; // 0xC8
		::UnityEngine::Rendering::Universal::SurfelPersistentData* m_SurfelPersistentData; // 0xD0
		::UnityEngine::Rendering::Universal::HiZCullingPersistentData* m_HiZCullingPersistentData; // 0xD8
		::UnityEngine::Rendering::Universal::GPUVegetationPersistentData* m_GpuVegetationPersistentData; // 0xE0
		::UnityEngine::Rendering::Universal::BeachTerrainPersistentData* m_BeachTerrainPersistentData; // 0xE8
		::UnityEngine::Rendering::Universal::HeightMapTerrainPersistentData* m_HeightMapTerrainPersistentData; // 0xF0
		::UnityEngine::Rendering::Universal::TemporalAA_Settings m_TaaSettings; // 0xF8
		::DLSSRenderer_Settings m_DlssSettings; // 0x154
		::System::Single m_FSR2JitterScale; // 0x170
		::System::Byte _padding5[0x4];
		::UnityEngine::Rendering::VolumeStack* m_VolumeStack; // 0x178

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA__CTOR_OFFSET))(this);
		}

		::System::Void GetOrCreateVolumeStack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GETORCREATEVOLUMESTACK_OFFSET))(this);
		}

		::System::Boolean get_resetHistory()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_RESETHISTORY_OFFSET))(this);
		}

		::System::Void set_renderShadows(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_RENDERSHADOWS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_stopNaN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_STOPNAN_OFFSET))(this);
		}

		::System::Void UpdateCameraStack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_UPDATECAMERASTACK_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::MotionVectorsPersistentData* get_motionVectorsPersistentData()
		{
			return ((::UnityEngine::Rendering::Universal::MotionVectorsPersistentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_MOTIONVECTORSPERSISTENTDATA_OFFSET))(this);
		}

		::System::Void set_renderPostProcessing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_RENDERPOSTPROCESSING_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::CameraOverrideOption get_requiresDepthOption()
		{
			return ((::UnityEngine::Rendering::Universal::CameraOverrideOption(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_REQUIRESDEPTHOPTION_OFFSET))(this);
		}

		::System::Void set_fsr2SMAA(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_FSR2SMAA_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::GPUVegetationPersistentData* get_gpuVegetationPersistentData()
		{
			return ((::UnityEngine::Rendering::Universal::GPUVegetationPersistentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_GPUVEGETATIONPERSISTENTDATA_OFFSET))(this);
		}

		::System::Void set_allowHDROutput(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_ALLOWHDROUTPUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_ONDRAWGIZMOS_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::AntialiasingQuality get_antialiasingQuality()
		{
			return ((::UnityEngine::Rendering::Universal::AntialiasingQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_ANTIALIASINGQUALITY_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* get_defaultAdditionalCameraData()
		{
			return ((::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_DEFAULTADDITIONALCAMERADATA_OFFSET))();
		}

		::System::Void set_fsr2DebugMode(::UnityEngine::Rendering::Universal::Fsr2DebugMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Fsr2DebugMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_FSR2DEBUGMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_antialiasing(::UnityEngine::Rendering::Universal::AntialiasingMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::AntialiasingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_ANTIALIASING_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::GtaoPersistentData* get_gtaoPersistentData()
		{
			return ((::UnityEngine::Rendering::Universal::GtaoPersistentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_GTAOPERSISTENTDATA_OFFSET))(this);
		}

		::System::Void SetRenderer(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SETRENDERER_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Boolean get_requiresVolumeFrameworkUpdate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_REQUIRESVOLUMEFRAMEWORKUPDATE_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::HeightMapTerrainPersistentData* get_heightMapTerrainPersistentData()
		{
			return ((::UnityEngine::Rendering::Universal::HeightMapTerrainPersistentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_HEIGHTMAPTERRAINPERSISTENTDATA_OFFSET))(this);
		}

		::UnityEngine::Vector4 get_screenCoordScaleBias()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_SCREENCOORDSCALEBIAS_OFFSET))(this);
		}

		::System::Void set_requiresDepthOption(::UnityEngine::Rendering::Universal::CameraOverrideOption E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraOverrideOption))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_REQUIRESDEPTHOPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_allowHDROutput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_ALLOWHDROUTPUT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Camera*>* get_cameraStack()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Camera*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_CAMERASTACK_OFFSET))(this);
		}

		::System::Void set_dithering(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_DITHERING_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::SurfelPersistentData* get_surfelPersistentData()
		{
			return ((::UnityEngine::Rendering::Universal::SurfelPersistentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_SURFELPERSISTENTDATA_OFFSET))(this);
		}

		::System::Boolean get_fsr2SMAA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_FSR2SMAA_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_ONDESTROY_OFFSET))(this);
		}

		::System::Void set_renderType(::UnityEngine::Rendering::Universal::CameraRenderType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraRenderType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_RENDERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::BeachTerrainPersistentData* get_beachTerrainPersistentData()
		{
			return ((::UnityEngine::Rendering::Universal::BeachTerrainPersistentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_BEACHTERRAINPERSISTENTDATA_OFFSET))(this);
		}

		::System::Void set_screenSizeOverride(::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_SCREENSIZEOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_dithering()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_DITHERING_OFFSET))(this);
		}

		::System::Boolean get_requiresColorTexture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_REQUIRESCOLORTEXTURE_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::CameraRenderType get_renderType()
		{
			return ((::UnityEngine::Rendering::Universal::CameraRenderType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_RENDERTYPE_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::VolumetricFogPersistentData* get_volumetricFogPersistentData()
		{
			return ((::UnityEngine::Rendering::Universal::VolumetricFogPersistentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_VOLUMETRICFOGPERSISTENTDATA_OFFSET))(this);
		}

		::System::Void set_requiresDepthTexture(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_REQUIRESDEPTHTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_volumeLayerMask(::UnityEngine::LayerMask E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_VOLUMELAYERMASK_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::HiZCullingPersistentData* get_hiZCullingPersistentData()
		{
			return ((::UnityEngine::Rendering::Universal::HiZCullingPersistentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_HIZCULLINGPERSISTENTDATA_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::ScriptableRenderer* get_scriptableRenderer()
		{
			return ((::UnityEngine::Rendering::Universal::ScriptableRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_SCRIPTABLERENDERER_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::MHYDofPersistentData* get_mhyDofPersistentData()
		{
			return ((::UnityEngine::Rendering::Universal::MHYDofPersistentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_MHYDOFPERSISTENTDATA_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::Fsr2PersistentData* get_fsr2PersistentData()
		{
			return ((::UnityEngine::Rendering::Universal::Fsr2PersistentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_FSR2PERSISTENTDATA_OFFSET))(this);
		}

		::System::Boolean get_useScreenCoordOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_USESCREENCOORDOVERRIDE_OFFSET))(this);
		}

		::System::Void set_resetHistory(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_RESETHISTORY_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::Fsr2DebugMode get_fsr2DebugMode()
		{
			return ((::UnityEngine::Rendering::Universal::Fsr2DebugMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_FSR2DEBUGMODE_OFFSET))(this);
		}

		::UnityEngine::Transform* get_volumeTrigger()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_VOLUMETRIGGER_OFFSET))(this);
		}

		::UnityEngine::Vector4 get_screenSizeOverride()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_SCREENSIZEOVERRIDE_OFFSET))(this);
		}

		::System::Void set_volumeTrigger(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_VOLUMETRIGGER_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::VolumeFrameworkUpdateMode get_volumeFrameworkUpdateMode()
		{
			return ((::UnityEngine::Rendering::Universal::VolumeFrameworkUpdateMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_VOLUMEFRAMEWORKUPDATEMODE_OFFSET))(this);
		}

		::System::Void set_requiresColorTexture(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_REQUIRESCOLORTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_screenCoordScaleBias(::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_SCREENCOORDSCALEBIAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::TaaPersistentData* get_taaPersistentData()
		{
			return ((::UnityEngine::Rendering::Universal::TaaPersistentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_TAAPERSISTENTDATA_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::CommonPersistentData* get_commonPersistentData()
		{
			return ((::UnityEngine::Rendering::Universal::CommonPersistentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_COMMONPERSISTENTDATA_OFFSET))(this);
		}

		::UnityEngine::Camera* get_camera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_CAMERA_OFFSET))(this);
		}

		::System::Boolean get_allowXRRendering()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_ALLOWXRRENDERING_OFFSET))(this);
		}

		::System::Boolean get_renderPostProcessing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_RENDERPOSTPROCESSING_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::AntialiasingMode get_antialiasing()
		{
			return ((::UnityEngine::Rendering::Universal::AntialiasingMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_ANTIALIASING_OFFSET))(this);
		}

		::System::Void set_volumeFrameworkUpdateMode(::UnityEngine::Rendering::Universal::VolumeFrameworkUpdateMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::VolumeFrameworkUpdateMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_VOLUMEFRAMEWORKUPDATEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_allowXRRendering(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_ALLOWXRRENDERING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_version()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_VERSION_OFFSET))(this);
		}

		::System::Void set_antialiasingQuality(::UnityEngine::Rendering::Universal::AntialiasingQuality E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::AntialiasingQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_ANTIALIASINGQUALITY_OFFSET))(this, E195662459BB85EA);
		}

		::DLSSRenderer_Settings& get_dlssSettings()
		{
			return ((::DLSSRenderer_Settings&(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_DLSSSETTINGS_OFFSET))(this);
		}

		::System::Boolean get_requiresDepthTexture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_REQUIRESDEPTHTEXTURE_OFFSET))(this);
		}

		::System::Void set_useScreenCoordOverride(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_USESCREENCOORDOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::CameraOverrideOption get_requiresColorOption()
		{
			return ((::UnityEngine::Rendering::Universal::CameraOverrideOption(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_REQUIRESCOLOROPTION_OFFSET))(this);
		}

		::System::Boolean get_clearDepth()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_CLEARDEPTH_OFFSET))(this);
		}

		::System::Boolean get_renderShadows()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_RENDERSHADOWS_OFFSET))(this);
		}

		::UnityEngine::LayerMask get_volumeLayerMask()
		{
			return ((::UnityEngine::LayerMask(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_VOLUMELAYERMASK_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::TemporalAA_Settings& get_taaSettings()
		{
			return ((::UnityEngine::Rendering::Universal::TemporalAA_Settings&(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_TAASETTINGS_OFFSET))(this);
		}

		::System::Void set_volumeStack(::UnityEngine::Rendering::VolumeStack* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeStack*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_VOLUMESTACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_stopNaN(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_STOPNAN_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::VolumeStack* get_volumeStack()
		{
			return ((::UnityEngine::Rendering::VolumeStack*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GET_VOLUMESTACK_OFFSET))(this);
		}

		::System::Int32 GetRendererIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_GETRENDERERINDEX_OFFSET))(this);
		}

		::System::Void set_requiresColorOption(::UnityEngine::Rendering::Universal::CameraOverrideOption E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraOverrideOption))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA_SET_REQUIRESCOLOROPTION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
