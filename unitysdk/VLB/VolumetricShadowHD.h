#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/VLB/ShadowUpdateRate.h"
#include "unitysdk/VLB/TransformUtils_Packed.h"
#include "unitysdk/VLB/VolumetricShadowHD_ProcessOcclusionSource.h"

namespace UnityEngine { class Camera; }
namespace VLB { class BeamGeometryHD; }
namespace VLB { class VolumetricLightBeamHD; }

#define VLB_VOLUMETRICSHADOWHD_APPLYMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x153499E0)
#define VLB_VOLUMETRICSHADOWHD_AWAKE_OFFSET UNITYSDK_OFFSET(0x1534AAD0)
#define VLB_VOLUMETRICSHADOWHD_DESTROYDEPTHCAMERA_OFFSET UNITYSDK_OFFSET(0x153497E0)
#define VLB_VOLUMETRICSHADOWHD_GET_DEPTHMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x1534B870)
#define VLB_VOLUMETRICSHADOWHD_GET_LAYERMASK_OFFSET UNITYSDK_OFFSET(0x1534B860)
#define VLB_VOLUMETRICSHADOWHD_GET_STRENGTH_OFFSET UNITYSDK_OFFSET(0x15349120)
#define VLB_VOLUMETRICSHADOWHD_GET_UPDATERATE_OFFSET UNITYSDK_OFFSET(0x1534B3E0)
#define VLB_VOLUMETRICSHADOWHD_GET_USEOCCLUSIONCULLING_OFFSET UNITYSDK_OFFSET(0x1534B510)
#define VLB_VOLUMETRICSHADOWHD_GET_WAITXFRAMES_OFFSET UNITYSDK_OFFSET(0x15349110)
#define VLB_VOLUMETRICSHADOWHD_GET__INTERNAL_LASTFRAMERENDERED_OFFSET UNITYSDK_OFFSET(0x1534A3C0)
#define VLB_VOLUMETRICSHADOWHD_INSTANTIATEORACTIVATEDEPTHCAMERA_OFFSET UNITYSDK_OFFSET(0x15349200)
#define VLB_VOLUMETRICSHADOWHD_ONBEAMENABLED_OFFSET UNITYSDK_OFFSET(0x15349790)
#define VLB_VOLUMETRICSHADOWHD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x153497D0)
#define VLB_VOLUMETRICSHADOWHD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1534B750)
#define VLB_VOLUMETRICSHADOWHD_ONENABLE_OFFSET UNITYSDK_OFFSET(0x15349130)
#define VLB_VOLUMETRICSHADOWHD_ONVALIDATEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x153491B0)
#define VLB_VOLUMETRICSHADOWHD_ONWILLCAMERARENDERTHISBEAM_OFFSET UNITYSDK_OFFSET(0x1534AF70)
#define VLB_VOLUMETRICSHADOWHD_PROCESSOCCLUSIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x1534A0F0)
#define VLB_VOLUMETRICSHADOWHD_PROCESSOCCLUSIONMANUALLY_OFFSET UNITYSDK_OFFSET(0x1534AB40)
#define VLB_VOLUMETRICSHADOWHD_PROCESSOCCLUSION_OFFSET UNITYSDK_OFFSET(0x1534AB50)
#define VLB_VOLUMETRICSHADOWHD_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x15349080)
#define VLB_VOLUMETRICSHADOWHD_SET_DEPTHMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x1534B520)
#define VLB_VOLUMETRICSHADOWHD_SET_LAYERMASK_OFFSET UNITYSDK_OFFSET(0x1534A3D0)
#define VLB_VOLUMETRICSHADOWHD_SET_STRENGTH_OFFSET UNITYSDK_OFFSET(0x15348FE0)
#define VLB_VOLUMETRICSHADOWHD_SET_UPDATERATE_OFFSET UNITYSDK_OFFSET(0x1534B740)
#define VLB_VOLUMETRICSHADOWHD_SET_USEOCCLUSIONCULLING_OFFSET UNITYSDK_OFFSET(0x1534B880)
#define VLB_VOLUMETRICSHADOWHD_SET_WAITXFRAMES_OFFSET UNITYSDK_OFFSET(0x15348FD0)
#define VLB_VOLUMETRICSHADOWHD_UPDATEDEPTHCAMERAPROPERTIESACCORDINGTOBEAM_OFFSET UNITYSDK_OFFSET(0x1534A120)
#define VLB_VOLUMETRICSHADOWHD_UPDATEDEPTHCAMERAPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1534A3E0)
#define VLB_VOLUMETRICSHADOWHD_UPDATE_OFFSET UNITYSDK_OFFSET(0x1534B890)
#define VLB_VOLUMETRICSHADOWHD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1534B190)
#define VLB_VOLUMETRICSHADOWHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1534B1A0)

namespace VLB
{
	inline static constexpr unsigned int VolumetricShadowHD_TypeDefinitionIndex = 59006;

	class VolumetricShadowHD : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Boolean* StaticGet__INTERNAL_ApplyRandomFrameOffset()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(VolumetricShadowHD_TypeDefinitionIndex)->GetStaticField(0xD174, 1);
		}
		// static const ::System::String* ClassName; // 0x0
		::System::Single m_Strength; // 0x20
		::VLB::ShadowUpdateRate m_UpdateRate; // 0x24
		::System::Int32 m_WaitXFrames; // 0x28
		::UnityEngine::LayerMask m_LayerMask; // 0x2C
		::System::Boolean m_UseOcclusionCulling; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 m_DepthMapResolution; // 0x34
		::VLB::VolumetricLightBeamHD* m_Master; // 0x38
		::VLB::TransformUtils_Packed m_TransformPacked; // 0x40
		::System::Int32 m_LastFrameRendered; // 0x68
		::System::Byte _padding1[0x4];
		::UnityEngine::Camera* m_DepthCamera; // 0x70
		::System::Boolean m_NeedToUpdateOcclusionNextFrame; // 0x78

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD__CTOR_OFFSET))(this);
		}

		::System::Void set_waitXFrames(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_SET_WAITXFRAMES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_strength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_SET_STRENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_waitXFrames()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_GET_WAITXFRAMES_OFFSET))(this);
		}

		::System::Single get_strength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_GET_STRENGTH_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void ApplyMaterialProperties(::VLB::VolumetricShadowHD* F8485DE5DDA91C0A, ::VLB::BeamGeometryHD* E4F346E95C9C3700)
		{
			return ((::System::Void(*)(::VLB::VolumetricShadowHD*, ::VLB::BeamGeometryHD*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_APPLYMATERIALPROPERTIES_OFFSET))(F8485DE5DDA91C0A, E4F346E95C9C3700);
		}

		::System::Void ProcessOcclusionInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_PROCESSOCCLUSIONINTERNAL_OFFSET))(this);
		}

		::System::Int32 get__INTERNAL_LastFrameRendered()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_GET__INTERNAL_LASTFRAMERENDERED_OFFSET))(this);
		}

		::System::Void set_layerMask(::UnityEngine::LayerMask E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_SET_LAYERMASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateDepthCameraPropertiesAccordingToBeam()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_UPDATEDEPTHCAMERAPROPERTIESACCORDINGTOBEAM_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_AWAKE_OFFSET))(this);
		}

		::System::Void ProcessOcclusionManually()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_PROCESSOCCLUSIONMANUALLY_OFFSET))(this);
		}

		::System::Void SetDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_SETDIRTY_OFFSET))(this);
		}

		::System::Void OnWillCameraRenderThisBeam(::UnityEngine::Camera* A28C0032EBE9726B, ::VLB::BeamGeometryHD* E646B8B07BA72846)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::VLB::BeamGeometryHD*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_ONWILLCAMERARENDERTHISBEAM_OFFSET))(this, A28C0032EBE9726B, E646B8B07BA72846);
		}

		::System::Void OnBeamEnabled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_ONBEAMENABLED_OFFSET))(this);
		}

		::System::Void ProcessOcclusion(::VLB::VolumetricShadowHD_ProcessOcclusionSource FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::VolumetricShadowHD_ProcessOcclusionSource))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_PROCESSOCCLUSION_OFFSET))(this, FF234AD3F764F6AB);
		}

		::VLB::ShadowUpdateRate get_updateRate()
		{
			return ((::VLB::ShadowUpdateRate(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_GET_UPDATERATE_OFFSET))(this);
		}

		::System::Void UpdateDepthCameraProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_UPDATEDEPTHCAMERAPROPERTIES_OFFSET))(this);
		}

		::System::Void InstantiateOrActivateDepthCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_INSTANTIATEORACTIVATEDEPTHCAMERA_OFFSET))(this);
		}

		::System::Boolean get_useOcclusionCulling()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_GET_USEOCCLUSIONCULLING_OFFSET))(this);
		}

		::System::Void OnValidateProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_ONVALIDATEPROPERTIES_OFFSET))(this);
		}

		::System::Void set_depthMapResolution(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_SET_DEPTHMAPRESOLUTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_updateRate(::VLB::ShadowUpdateRate E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::ShadowUpdateRate))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_SET_UPDATERATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::LayerMask get_layerMask()
		{
			return ((::UnityEngine::LayerMask(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_GET_LAYERMASK_OFFSET))(this);
		}

		::System::Int32 get_depthMapResolution()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_GET_DEPTHMAPRESOLUTION_OFFSET))(this);
		}

		::System::Void set_useOcclusionCulling(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_SET_USEOCCLUSIONCULLING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_UPDATE_OFFSET))(this);
		}

		::System::Void DestroyDepthCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD_DESTROYDEPTHCAMERA_OFFSET))(this);
		}
	};
}
