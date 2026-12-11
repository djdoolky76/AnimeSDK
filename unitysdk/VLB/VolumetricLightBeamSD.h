#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/VLB/AttenuationEquation.h"
#include "unitysdk/VLB/BlendingMode.h"
#include "unitysdk/VLB/ColorMode.h"
#include "unitysdk/VLB/Dimensions.h"
#include "unitysdk/VLB/MaterialManager_SD_DynamicOcclusion.h"
#include "unitysdk/VLB/MeshType.h"
#include "unitysdk/VLB/NoiseMode.h"
#include "unitysdk/VLB/ShaderAccuracy.h"
#include "unitysdk/VLB/VolumetricLightBeamAbstractBase.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Transform; }
namespace VLB { class BeamGeometryAbstractBase; }
namespace VLB { class BeamGeometrySD; }
namespace VLB { class MaterialModifier_Callback; }
namespace VLB { class VolumetricLightBeamSD_OnBeamGeometryInitialized; }
namespace VLB { class VolumetricLightBeamSD_OnWillCameraRenderCB; }

#define VLB_VOLUMETRICLIGHTBEAMSD_ADD_ONWILLCAMERARENDERTHISBEAM_OFFSET UNITYSDK_OFFSET(0x15368F80)
#define VLB_VOLUMETRICLIGHTBEAMSD_ASSIGNPROPERTIESFROMATTACHEDSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0x153673E0)
#define VLB_VOLUMETRICLIGHTBEAMSD_CALLONBEAMGEOMETRYINITIALIZEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x15368910)
#define VLB_VOLUMETRICLIGHTBEAMSD_CLAMPPROPERTIES_OFFSET UNITYSDK_OFFSET(0x153677E0)
#define VLB_VOLUMETRICLIGHTBEAMSD_COMPUTERAYCASTGLOBALVECTOR_OFFSET UNITYSDK_OFFSET(0x153664E0)
#define VLB_VOLUMETRICLIGHTBEAMSD_COPLAYTIMEUPDATE_OFFSET UNITYSDK_OFFSET(0x15366DC0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GENERATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x15366B00)
#define VLB_VOLUMETRICLIGHTBEAMSD_GENERATE_OFFSET UNITYSDK_OFFSET(0x153680F0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GETBEAMGEOMETRY_OFFSET UNITYSDK_OFFSET(0x15368960)
#define VLB_VOLUMETRICLIGHTBEAMSD_GETINSIDEANDOUTSIDEINTENSITY_OFFSET UNITYSDK_OFFSET(0x15352490)
#define VLB_VOLUMETRICLIGHTBEAMSD_GETINSIDEBEAMFACTORFROMOBJECTSPACEPOS_OFFSET UNITYSDK_OFFSET(0x15350030)
#define VLB_VOLUMETRICLIGHTBEAMSD_GETINSIDEBEAMFACTOR_OFFSET UNITYSDK_OFFSET(0x15366E20)
#define VLB_VOLUMETRICLIGHTBEAMSD_GETLOSSYSCALE_OFFSET UNITYSDK_OFFSET(0x15368A00)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_ADDITIONALCLIPPINGPLANE_OFFSET UNITYSDK_OFFSET(0x153524F0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_ALPHAINSIDE_OFFSET UNITYSDK_OFFSET(0x15368900)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_ALPHAOUTSIDE_OFFSET UNITYSDK_OFFSET(0x15368CA0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_ATTENUATIONLERPLINEARQUAD_OFFSET UNITYSDK_OFFSET(0x153524C0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_BEAMGLOBALFORWARD_OFFSET UNITYSDK_OFFSET(0x15366C80)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_BEAMINTERNALLOCALROTATION_OFFSET UNITYSDK_OFFSET(0x153508C0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_BEAMLOCALFORWARD_OFFSET UNITYSDK_OFFSET(0x1535C6F0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_BLENDINGMODEASINT_OFFSET UNITYSDK_OFFSET(0x15368790)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_CANHAVEMESHSKEWING_OFFSET UNITYSDK_OFFSET(0x15361D30)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_CONEANGLE_OFFSET UNITYSDK_OFFSET(0x15352130)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_CONEAPEXOFFSETZ_OFFSET UNITYSDK_OFFSET(0x153521E0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_CONEAPEXPOSITIONGLOBAL_OFFSET UNITYSDK_OFFSET(0x15367C70)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_CONEAPEXPOSITIONLOCAL_OFFSET UNITYSDK_OFFSET(0x15367F80)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_CONERADIUSEND_OFFSET UNITYSDK_OFFSET(0x15350830)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_CONEVOLUME_OFFSET UNITYSDK_OFFSET(0x15369070)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_FADEENDFROMLIGHT_OFFSET UNITYSDK_OFFSET(0x153680E0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_FADEEND_OFFSET UNITYSDK_OFFSET(0x15368C90)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_FADEOUTBEGIN_OFFSET UNITYSDK_OFFSET(0x15368490)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_FADEOUTEND_OFFSET UNITYSDK_OFFSET(0x15366B10)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_FADESTART_OFFSET UNITYSDK_OFFSET(0x153679D0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_GEOMSEGMENTS_OFFSET UNITYSDK_OFFSET(0x15367050)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_GEOMSIDES_OFFSET UNITYSDK_OFFSET(0x153522B0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_HASMESHSKEWING_OFFSET UNITYSDK_OFFSET(0x1534F530)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_INTENSITYGLOBAL_OFFSET UNITYSDK_OFFSET(0x15366B20)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_ISCURRENTLYTRACKINGCHANGES_OFFSET UNITYSDK_OFFSET(0x15368470)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_ISFADEOUTENABLED_OFFSET UNITYSDK_OFFSET(0x1534E1D0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_ISNOISEENABLED_OFFSET UNITYSDK_OFFSET(0x1534DCA0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_ISTILTED_OFFSET UNITYSDK_OFFSET(0x15368D70)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_MAXGEOMETRYDISTANCE_OFFSET UNITYSDK_OFFSET(0x15350890)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_MESHSTATS_OFFSET UNITYSDK_OFFSET(0x153679E0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_MESHTRIANGLESCOUNT_OFFSET UNITYSDK_OFFSET(0x15368620)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_MESHVERTICESCOUNT_OFFSET UNITYSDK_OFFSET(0x15368B40)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_NOISEENABLED_OFFSET UNITYSDK_OFFSET(0x15368F70)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_RAYCASTDISTANCE_OFFSET UNITYSDK_OFFSET(0x15365760)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_RAYCASTGLOBALFORWARD_OFFSET UNITYSDK_OFFSET(0x15365430)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_RAYCASTGLOBALRIGHT_OFFSET UNITYSDK_OFFSET(0x153635E0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_RAYCASTGLOBALUP_OFFSET UNITYSDK_OFFSET(0x153635B0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_SKEWINGLOCALFORWARDDIRECTIONNORMALIZED_OFFSET UNITYSDK_OFFSET(0x153528B0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x15368610)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_SORTINGLAYERNAME_OFFSET UNITYSDK_OFFSET(0x15368950)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x15368940)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_TRACKCHANGESDURINGPLAYTIME_OFFSET UNITYSDK_OFFSET(0x15368480)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_USECOLORFROMATTACHEDLIGHTSPOT_OFFSET UNITYSDK_OFFSET(0x15366980)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_USECOLORTEMPERATUREFROMATTACHEDLIGHTSPOT_OFFSET UNITYSDK_OFFSET(0x153668D0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_USEDCOLORMODE_OFFSET UNITYSDK_OFFSET(0x15350490)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_USEFALLOFFENDFROMATTACHEDLIGHTSPOT_OFFSET UNITYSDK_OFFSET(0x15369000)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_USEINTENSITYFROMATTACHEDLIGHTSPOT_OFFSET UNITYSDK_OFFSET(0x153692F0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET_USESPOTANGLEFROMATTACHEDLIGHTSPOT_OFFSET UNITYSDK_OFFSET(0x153684A0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET__INTERNAL_DYNAMICOCCLUSIONMODE_OFFSET UNITYSDK_OFFSET(0x153520F0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET__INTERNAL_DYNAMICOCCLUSIONMODE_RUNTIME_OFFSET UNITYSDK_OFFSET(0x1534F4F0)
#define VLB_VOLUMETRICLIGHTBEAMSD_GET__INTERNAL_INSTANCEDMATERIALGROUPID_OFFSET UNITYSDK_OFFSET(0x15369210)
#define VLB_VOLUMETRICLIGHTBEAMSD_HANDLEBACKWARDCOMPATIBILITY_OFFSET UNITYSDK_OFFSET(0x153669E0)
#define VLB_VOLUMETRICLIGHTBEAMSD_ISSCALABLE_OFFSET UNITYSDK_OFFSET(0x15368DF0)
#define VLB_VOLUMETRICLIGHTBEAMSD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x15368500)
#define VLB_VOLUMETRICLIGHTBEAMSD_ONENABLE_OFFSET UNITYSDK_OFFSET(0x15367230)
#define VLB_VOLUMETRICLIGHTBEAMSD_ONFADEOUTSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x15366820)
#define VLB_VOLUMETRICLIGHTBEAMSD_REGISTERONBEAMGEOMETRYINITIALIZEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x15369110)
#define VLB_VOLUMETRICLIGHTBEAMSD_REMOVE_ONWILLCAMERARENDERTHISBEAM_OFFSET UNITYSDK_OFFSET(0x15366C00)
#define VLB_VOLUMETRICLIGHTBEAMSD_SETBEAMGEOMETRYNULL_OFFSET UNITYSDK_OFFSET(0x153680D0)
#define VLB_VOLUMETRICLIGHTBEAMSD_SETFADEOUTVALUE_OFFSET UNITYSDK_OFFSET(0x15368360)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_ALPHAINSIDE_OFFSET UNITYSDK_OFFSET(0x15368B30)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_ALPHAOUTSIDE_OFFSET UNITYSDK_OFFSET(0x15368C80)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_CONERADIUSEND_OFFSET UNITYSDK_OFFSET(0x15369350)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_FADEENDFROMLIGHT_OFFSET UNITYSDK_OFFSET(0x15368780)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_FADEEND_OFFSET UNITYSDK_OFFSET(0x153679B0)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_FADEOUTBEGIN_OFFSET UNITYSDK_OFFSET(0x15368EB0)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_FADEOUTEND_OFFSET UNITYSDK_OFFSET(0x153682A0)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_FADESTART_OFFSET UNITYSDK_OFFSET(0x15366F70)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_GEOMSEGMENTS_OFFSET UNITYSDK_OFFSET(0x15366B30)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_GEOMSIDES_OFFSET UNITYSDK_OFFSET(0x15369220)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_INTENSITYGLOBAL_OFFSET UNITYSDK_OFFSET(0x15368190)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_NOISEENABLED_OFFSET UNITYSDK_OFFSET(0x153664C0)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x15366F80)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_SORTINGLAYERNAME_OFFSET UNITYSDK_OFFSET(0x15368E00)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x15368CB0)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET_TRACKCHANGESDURINGPLAYTIME_OFFSET UNITYSDK_OFFSET(0x15368970)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET__INTERNAL_DYNAMICOCCLUSIONMODE_OFFSET UNITYSDK_OFFSET(0x15367040)
#define VLB_VOLUMETRICLIGHTBEAMSD_SET__INTERNAL_INSTANCEDMATERIALGROUPID_OFFSET UNITYSDK_OFFSET(0x15366D00)
#define VLB_VOLUMETRICLIGHTBEAMSD_STARTPLAYTIMEUPDATEIFNEEDED_OFFSET UNITYSDK_OFFSET(0x15367350)
#define VLB_VOLUMETRICLIGHTBEAMSD_START_OFFSET UNITYSDK_OFFSET(0x15366E90)
#define VLB_VOLUMETRICLIGHTBEAMSD_UPDATEAFTERMANUALPROPERTYCHANGE_OFFSET UNITYSDK_OFFSET(0x15366D10)
#define VLB_VOLUMETRICLIGHTBEAMSD_VALIDATEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x15366DA0)
#define VLB_VOLUMETRICLIGHTBEAMSD__CTOR_OFFSET UNITYSDK_OFFSET(0x15367090)
#define VLB_VOLUMETRICLIGHTBEAMSD__INTERNAL_ONWILLCAMERARENDERTHISBEAM_OFFSET UNITYSDK_OFFSET(0x153520C0)
#define VLB_VOLUMETRICLIGHTBEAMSD__INTERNAL_SETDYNAMICOCCLUSIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x153637A0)

namespace VLB
{
	inline static constexpr unsigned int VolumetricLightBeamSD_TypeDefinitionIndex = 59095;

	class VolumetricLightBeamSD : public ::VLB::VolumetricLightBeamAbstractBase
	{
	public:
		// static const ::System::String* ClassName; // 0x0
		::System::Boolean colorFromLight; // 0x30
		::System::Byte _padding0[0x3];
		::VLB::ColorMode colorMode; // 0x34
		::UnityEngine::Color color; // 0x38
		::UnityEngine::Gradient* colorGradient; // 0x48
		::System::Boolean intensityFromLight; // 0x50
		::System::Boolean intensityModeAdvanced; // 0x51
		::System::Byte _padding1[0x2];
		::System::Single intensityInside; // 0x54
		::System::Single intensityOutside; // 0x58
		::System::Single intensityMultiplier; // 0x5C
		::System::Single hdrpExposureWeight; // 0x60
		::VLB::BlendingMode blendingMode; // 0x64
		::System::Boolean spotAngleFromLight; // 0x68
		::System::Byte _padding2[0x3];
		::System::Single spotAngle; // 0x6C
		::System::Single spotAngleMultiplier; // 0x70
		::System::Single coneRadiusStart; // 0x74
		::VLB::ShaderAccuracy shaderAccuracy; // 0x78
		::VLB::MeshType geomMeshType; // 0x7C
		::System::Int32 geomCustomSides; // 0x80
		::System::Int32 geomCustomSegments; // 0x84
		::UnityEngine::Vector3 skewingLocalForwardDirection; // 0x88
		::System::Byte _padding3[0x4];
		::UnityEngine::Transform* clippingPlaneTransform; // 0x98
		::System::Boolean geomCap; // 0xA0
		::System::Byte _padding4[0x3];
		::VLB::AttenuationEquation attenuationEquation; // 0xA4
		::System::Single attenuationCustomBlending; // 0xA8
		::System::Single fallOffStart; // 0xAC
		::System::Single fallOffEnd; // 0xB0
		::System::Boolean fallOffEndFromLight; // 0xB4
		::System::Byte _padding5[0x3];
		::System::Single fallOffEndMultiplier; // 0xB8
		::System::Single depthBlendDistance; // 0xBC
		::System::Single cameraClippingDistance; // 0xC0
		::System::Single glareFrontal; // 0xC4
		::System::Single glareBehind; // 0xC8
		::System::Single fresnelPow; // 0xCC
		::VLB::NoiseMode noiseMode; // 0xD0
		::System::Single noiseIntensity; // 0xD4
		::System::Boolean noiseScaleUseGlobal; // 0xD8
		::System::Byte _padding6[0x3];
		::System::Single noiseScaleLocal; // 0xDC
		::System::Boolean noiseVelocityUseGlobal; // 0xE0
		::System::Byte _padding7[0x3];
		::UnityEngine::Vector3 noiseVelocityLocal; // 0xE4
		::VLB::Dimensions dimensions; // 0xF0
		::UnityEngine::Vector2 tiltFactor; // 0xF4
		::VLB::MaterialManager_SD_DynamicOcclusion m_INTERNAL_DynamicOcclusionMode; // 0xFC
		::System::Boolean m_INTERNAL_DynamicOcclusionMode_Runtime; // 0x100
		::System::Byte _padding8[0x7];
		::VLB::VolumetricLightBeamSD_OnWillCameraRenderCB* onWillCameraRenderThisBeam; // 0x108
		::VLB::VolumetricLightBeamSD_OnBeamGeometryInitialized* m_OnBeamGeometryInitialized; // 0x110
		::System::Boolean _TrackChangesDuringPlaytime; // 0x118
		::System::Byte _padding9[0x3];
		::System::Int32 _SortingLayerID; // 0x11C
		::System::Int32 _SortingOrder; // 0x120
		::System::Single _FadeOutBegin; // 0x124
		::System::Single _FadeOutEnd; // 0x128
		::System::UInt32 __INTERNAL_InstancedMaterialGroupID_k__BackingField; // 0x12C
		::VLB::BeamGeometrySD* m_BeamGeom; // 0x130
		::UnityEngine::Coroutine* m_CoPlaytimeUpdate; // 0x138

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD__CTOR_OFFSET))(this);
		}

		::System::Void set_noiseEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_NOISEENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_coneApexOffsetZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_CONEAPEXOFFSETZ_OFFSET))(this);
		}

		::UnityEngine::Vector3 ComputeRaycastGlobalVector(::UnityEngine::Vector3 E0EE8C8E589A5E73)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_COMPUTERAYCASTGLOBALVECTOR_OFFSET))(this, E0EE8C8E589A5E73);
		}

		::System::Void OnFadeOutStateChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_ONFADEOUTSTATECHANGED_OFFSET))(this);
		}

		::System::Boolean get_useColorTemperatureFromAttachedLightSpot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_USECOLORTEMPERATUREFROMATTACHEDLIGHTSPOT_OFFSET))(this);
		}

		::System::Void HandleBackwardCompatibility(::System::Int32 BE2D94424A9990CC, ::System::Int32 E574D3FDDDDCAB2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_HANDLEBACKWARDCOMPATIBILITY_OFFSET))(this, BE2D94424A9990CC, E574D3FDDDDCAB2E);
		}

		::System::Void GenerateGeometry()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GENERATEGEOMETRY_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_beamInternalLocalRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_BEAMINTERNALLOCALROTATION_OFFSET))(this);
		}

		::System::Single get_fadeOutEnd()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_FADEOUTEND_OFFSET))(this);
		}

		::System::Single get_intensityGlobal()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_INTENSITYGLOBAL_OFFSET))(this);
		}

		::System::Void set_geomSegments(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_GEOMSEGMENTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_onWillCameraRenderThisBeam(::VLB::VolumetricLightBeamSD_OnWillCameraRenderCB* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::VolumetricLightBeamSD_OnWillCameraRenderCB*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_REMOVE_ONWILLCAMERARENDERTHISBEAM_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_beamGlobalForward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_BEAMGLOBALFORWARD_OFFSET))(this);
		}

		::System::Void set__INTERNAL_InstancedMaterialGroupID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET__INTERNAL_INSTANCEDMATERIALGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateAfterManualPropertyChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_UPDATEAFTERMANUALPROPERTYCHANGE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* CoPlaytimeUpdate()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_COPLAYTIMEUPDATE_OFFSET))(this);
		}

		::System::Single GetInsideBeamFactor(::UnityEngine::Vector3 F62984D434134295)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GETINSIDEBEAMFACTOR_OFFSET))(this, F62984D434134295);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_START_OFFSET))(this);
		}

		::System::Void set_fadeStart(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_FADESTART_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_raycastGlobalUp()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_RAYCASTGLOBALUP_OFFSET))(this);
		}

		::System::Void set_sortingLayerID(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_SORTINGLAYERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set__INTERNAL_DynamicOcclusionMode(::VLB::MaterialManager_SD_DynamicOcclusion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::MaterialManager_SD_DynamicOcclusion))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET__INTERNAL_DYNAMICOCCLUSIONMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_geomSegments()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_GEOMSEGMENTS_OFFSET))(this);
		}

		::System::Void _INTERNAL_SetDynamicOcclusionCallback(::System::String* B58A4D1F2593212A, ::VLB::MaterialModifier_Callback* BF13A1A710717AD3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::VLB::MaterialModifier_Callback*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD__INTERNAL_SETDYNAMICOCCLUSIONCALLBACK_OFFSET))(this, B58A4D1F2593212A, BF13A1A710717AD3);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_ONENABLE_OFFSET))(this);
		}

		::System::Void ValidateProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_VALIDATEPROPERTIES_OFFSET))(this);
		}

		::System::Void set_fadeEnd(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_FADEEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetInsideBeamFactorFromObjectSpacePos(::UnityEngine::Vector3 AB7A77927BB790B9)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GETINSIDEBEAMFACTORFROMOBJECTSPACEPOS_OFFSET))(this, AB7A77927BB790B9);
		}

		::System::Single get_fadeStart()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_FADESTART_OFFSET))(this);
		}

		::System::String* get_meshStats()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_MESHSTATS_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_coneApexPositionGlobal()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_CONEAPEXPOSITIONGLOBAL_OFFSET))(this);
		}

		::System::Void ClampProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_CLAMPPROPERTIES_OFFSET))(this);
		}

		::UnityEngine::Vector4 get_additionalClippingPlane()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_ADDITIONALCLIPPINGPLANE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_raycastGlobalRight()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_RAYCASTGLOBALRIGHT_OFFSET))(this);
		}

		::System::Void GetInsideAndOutsideIntensity(::System::Single& AFF9EBA4E89B5A09, ::System::Single& F77CB7B39674E37F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GETINSIDEANDOUTSIDEINTENSITY_OFFSET))(this, AFF9EBA4E89B5A09, F77CB7B39674E37F);
		}

		::System::Void SetBeamGeometryNull()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SETBEAMGEOMETRYNULL_OFFSET))(this);
		}

		::System::Boolean get_fadeEndFromLight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_FADEENDFROMLIGHT_OFFSET))(this);
		}

		::System::Void Generate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GENERATE_OFFSET))(this);
		}

		::System::Void AssignPropertiesFromAttachedSpotLight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_ASSIGNPROPERTIESFROMATTACHEDSPOTLIGHT_OFFSET))(this);
		}

		::System::Void set_fadeOutEnd(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_FADEOUTEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_isCurrentlyTrackingChanges()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_ISCURRENTLYTRACKINGCHANGES_OFFSET))(this);
		}

		::System::Boolean get_trackChangesDuringPlaytime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_TRACKCHANGESDURINGPLAYTIME_OFFSET))(this);
		}

		::System::Single get_fadeOutBegin()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_FADEOUTBEGIN_OFFSET))(this);
		}

		::System::Boolean get_useSpotAngleFromAttachedLightSpot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_USESPOTANGLEFROMATTACHEDLIGHTSPOT_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_ONDISABLE_OFFSET))(this);
		}

		::VLB::MaterialManager_SD_DynamicOcclusion get__INTERNAL_DynamicOcclusionMode_Runtime()
		{
			return ((::VLB::MaterialManager_SD_DynamicOcclusion(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET__INTERNAL_DYNAMICOCCLUSIONMODE_RUNTIME_OFFSET))(this);
		}

		::System::Void StartPlaytimeUpdateIfNeeded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_STARTPLAYTIMEUPDATEIFNEEDED_OFFSET))(this);
		}

		::System::Int32 get_sortingLayerID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_SORTINGLAYERID_OFFSET))(this);
		}

		::System::Int32 get_meshTrianglesCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_MESHTRIANGLESCOUNT_OFFSET))(this);
		}

		::System::Void set_fadeEndFromLight(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_FADEENDFROMLIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_coneAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_CONEANGLE_OFFSET))(this);
		}

		::System::Boolean get_isFadeOutEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_ISFADEOUTENABLED_OFFSET))(this);
		}

		::System::Single get_raycastDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_RAYCASTDISTANCE_OFFSET))(this);
		}

		::System::Single get_coneRadiusEnd()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_CONERADIUSEND_OFFSET))(this);
		}

		::System::Int32 get_blendingModeAsInt()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_BLENDINGMODEASINT_OFFSET))(this);
		}

		::System::Single get_alphaInside()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_ALPHAINSIDE_OFFSET))(this);
		}

		::System::Void CallOnBeamGeometryInitializedCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_CALLONBEAMGEOMETRYINITIALIZEDCALLBACK_OFFSET))(this);
		}

		::System::Int32 get_sortingOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_SORTINGORDER_OFFSET))(this);
		}

		::System::String* get_sortingLayerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_SORTINGLAYERNAME_OFFSET))(this);
		}

		::VLB::BeamGeometryAbstractBase* GetBeamGeometry()
		{
			return ((::VLB::BeamGeometryAbstractBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GETBEAMGEOMETRY_OFFSET))(this);
		}

		::System::Void set_trackChangesDuringPlaytime(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_TRACKCHANGESDURINGPLAYTIME_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 GetLossyScale()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GETLOSSYSCALE_OFFSET))(this);
		}

		::System::Void set_alphaInside(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_ALPHAINSIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_meshVerticesCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_MESHVERTICESCOUNT_OFFSET))(this);
		}

		::System::Void set_alphaOutside(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_ALPHAOUTSIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_fadeEnd()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_FADEEND_OFFSET))(this);
		}

		::VLB::MaterialManager_SD_DynamicOcclusion get__INTERNAL_DynamicOcclusionMode()
		{
			return ((::VLB::MaterialManager_SD_DynamicOcclusion(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET__INTERNAL_DYNAMICOCCLUSIONMODE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_raycastGlobalForward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_RAYCASTGLOBALFORWARD_OFFSET))(this);
		}

		::System::Void set_intensityGlobal(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_INTENSITYGLOBAL_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_skewingLocalForwardDirectionNormalized()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_SKEWINGLOCALFORWARDDIRECTIONNORMALIZED_OFFSET))(this);
		}

		::System::Boolean get_isNoiseEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_ISNOISEENABLED_OFFSET))(this);
		}

		::System::Boolean get_canHaveMeshSkewing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_CANHAVEMESHSKEWING_OFFSET))(this);
		}

		::System::Single get_alphaOutside()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_ALPHAOUTSIDE_OFFSET))(this);
		}

		::System::Void set_sortingOrder(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_SORTINGORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_attenuationLerpLinearQuad()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_ATTENUATIONLERPLINEARQUAD_OFFSET))(this);
		}

		::System::Boolean get_isTilted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_ISTILTED_OFFSET))(this);
		}

		::System::Boolean IsScalable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_ISSCALABLE_OFFSET))(this);
		}

		::System::Void SetFadeOutValue(::System::Single& F4E3B00556796869, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SETFADEOUTVALUE_OFFSET))(this, F4E3B00556796869, E195662459BB85EA);
		}

		::System::Void set_sortingLayerName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_SORTINGLAYERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_fadeOutBegin(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_FADEOUTBEGIN_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_beamLocalForward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_BEAMLOCALFORWARD_OFFSET))(this);
		}

		::System::Boolean get_noiseEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_NOISEENABLED_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_coneApexPositionLocal()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_CONEAPEXPOSITIONLOCAL_OFFSET))(this);
		}

		::System::Void _INTERNAL_OnWillCameraRenderThisBeam(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD__INTERNAL_ONWILLCAMERARENDERTHISBEAM_OFFSET))(this, A28C0032EBE9726B);
		}

		::System::Void add_onWillCameraRenderThisBeam(::VLB::VolumetricLightBeamSD_OnWillCameraRenderCB* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::VolumetricLightBeamSD_OnWillCameraRenderCB*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_ADD_ONWILLCAMERARENDERTHISBEAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_geomSides()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_GEOMSIDES_OFFSET))(this);
		}

		::VLB::ColorMode get_usedColorMode()
		{
			return ((::VLB::ColorMode(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_USEDCOLORMODE_OFFSET))(this);
		}

		::System::Boolean get_useFallOffEndFromAttachedLightSpot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_USEFALLOFFENDFROMATTACHEDLIGHTSPOT_OFFSET))(this);
		}

		::System::Single get_coneVolume()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_CONEVOLUME_OFFSET))(this);
		}

		::System::Boolean get_hasMeshSkewing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_HASMESHSKEWING_OFFSET))(this);
		}

		::System::Single get_maxGeometryDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_MAXGEOMETRYDISTANCE_OFFSET))(this);
		}

		::System::Void RegisterOnBeamGeometryInitializedCallback(::VLB::VolumetricLightBeamSD_OnBeamGeometryInitialized* BF13A1A710717AD3)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::VolumetricLightBeamSD_OnBeamGeometryInitialized*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_REGISTERONBEAMGEOMETRYINITIALIZEDCALLBACK_OFFSET))(this, BF13A1A710717AD3);
		}

		::System::UInt32 get__INTERNAL_InstancedMaterialGroupID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET__INTERNAL_INSTANCEDMATERIALGROUPID_OFFSET))(this);
		}

		::System::Void set_geomSides(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_GEOMSIDES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_useColorFromAttachedLightSpot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_USECOLORFROMATTACHEDLIGHTSPOT_OFFSET))(this);
		}

		::System::Boolean get_useIntensityFromAttachedLightSpot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_GET_USEINTENSITYFROMATTACHEDLIGHTSPOT_OFFSET))(this);
		}

		::System::Void set_coneRadiusEnd(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMSD_SET_CONERADIUSEND_OFFSET))(this, E195662459BB85EA);
		}
	};
}
