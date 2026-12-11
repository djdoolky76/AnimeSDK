#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/VLB/BeamGeometryAbstractBase.h"
#include "unitysdk/VLB/BeamGeometryHD_InvalidTexture.h"
#include "unitysdk/VLB/DirtyProps.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/VLB/MaterialManager_StaticPropertiesHD.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Texture; }
namespace VLB { class VolumetricCookieHD; }
namespace VLB { class VolumetricLightBeamAbstractBase; }
namespace VLB { class VolumetricLightBeamHD; }
namespace VLB { class VolumetricShadowHD; }

#define VLB_BEAMGEOMETRYHD_APPLYMATERIAL_OFFSET UNITYSDK_OFFSET(0x1535E7A0)
#define VLB_BEAMGEOMETRYHD_COMPUTELOCALMATRIX_OFFSET UNITYSDK_OFFSET(0x1535EA70)
#define VLB_BEAMGEOMETRYHD_COMPUTEMATERIALSTATICPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1535E070)
#define VLB_BEAMGEOMETRYHD_GETMASTER_OFFSET UNITYSDK_OFFSET(0x15360900)
#define VLB_BEAMGEOMETRYHD_GET_ISCUSTOMRENDERPIPELINESUPPORTED_OFFSET UNITYSDK_OFFSET(0x1535DEC0)
#define VLB_BEAMGEOMETRYHD_GET_ISNOISEENABLED_OFFSET UNITYSDK_OFFSET(0x1535E2A0)
#define VLB_BEAMGEOMETRYHD_GET_SHOULDUSEGPUINSTANCEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x1535DED0)
#define VLB_BEAMGEOMETRYHD_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1535FEB0)
#define VLB_BEAMGEOMETRYHD_MATERIALCHANGESTART_OFFSET UNITYSDK_OFFSET(0x1535E980)
#define VLB_BEAMGEOMETRYHD_MATERIALCHANGESTOP_OFFSET UNITYSDK_OFFSET(0x1535ECC0)
#define VLB_BEAMGEOMETRYHD_ONBEGINCAMERARENDERINGSRP_OFFSET UNITYSDK_OFFSET(0x1535DAF0)
#define VLB_BEAMGEOMETRYHD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1535DFE0)
#define VLB_BEAMGEOMETRYHD_ONENABLE_OFFSET UNITYSDK_OFFSET(0x15360D60)
#define VLB_BEAMGEOMETRYHD_ONWILLCAMERARENDERTHISBEAM_OFFSET UNITYSDK_OFFSET(0x15360620)
#define VLB_BEAMGEOMETRYHD_ONWILLRENDEROBJECT_OFFSET UNITYSDK_OFFSET(0x153607F0)
#define VLB_BEAMGEOMETRYHD_REGENERATEMESH_OFFSET UNITYSDK_OFFSET(0x1535DB20)
#define VLB_BEAMGEOMETRYHD_SETMATERIALPROP_1_OFFSET UNITYSDK_OFFSET(0x1535EDB0)
#define VLB_BEAMGEOMETRYHD_SETMATERIALPROP_2_OFFSET UNITYSDK_OFFSET(0x15349E10)
#define VLB_BEAMGEOMETRYHD_SETMATERIALPROP_3_OFFSET UNITYSDK_OFFSET(0x1535E580)
#define VLB_BEAMGEOMETRYHD_SETMATERIALPROP_4_OFFSET UNITYSDK_OFFSET(0x15349EC0)
#define VLB_BEAMGEOMETRYHD_SETMATERIALPROP_5_OFFSET UNITYSDK_OFFSET(0x1535FD80)
#define VLB_BEAMGEOMETRYHD_SETMATERIALPROP_OFFSET UNITYSDK_OFFSET(0x1534A000)
#define VLB_BEAMGEOMETRYHD_SETPROPERTYDIRTY_OFFSET UNITYSDK_OFFSET(0x15360410)
#define VLB_BEAMGEOMETRYHD_SET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x1535EEF0)
#define VLB_BEAMGEOMETRYHD_SET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x1535E700)
#define VLB_BEAMGEOMETRYHD_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0x15360CC0)
#define VLB_BEAMGEOMETRYHD_UPDATEDIRTYMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1535F670)
#define VLB_BEAMGEOMETRYHD_UPDATEMATERIALANDBOUNDS_OFFSET UNITYSDK_OFFSET(0x1535DE30)
#define VLB_BEAMGEOMETRYHD_UPDATEMATERIALPROPERTIESFORCAMERA_OFFSET UNITYSDK_OFFSET(0x1535EF90)
#define VLB_BEAMGEOMETRYHD_UPDATEMATRICESPROPERTIESFORGPUINSTANCINGSRP_OFFSET UNITYSDK_OFFSET(0x1535E310)
#define VLB_BEAMGEOMETRYHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1535DB00)

namespace VLB
{
	inline static constexpr unsigned int BeamGeometryHD_TypeDefinitionIndex = 59041;

	class BeamGeometryHD : public ::VLB::BeamGeometryAbstractBase
	{
	public:
		::VLB::VolumetricLightBeamHD* m_Master; // 0x80
		::VLB::VolumetricCookieHD* m_Cookie; // 0x88
		::VLB::VolumetricShadowHD* m_Shadow; // 0x90
		::UnityEngine::Camera* m_CurrentCameraRenderingSRP; // 0x98
		::VLB::DirtyProps m_DirtyProps; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD__CTOR_OFFSET))(this);
		}

		::System::Void OnBeginCameraRenderingSRP(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_ONBEGINCAMERARENDERINGSRP_OFFSET))(this, EFF8DE3240CAF48C, A28C0032EBE9726B);
		}

		::System::Void RegenerateMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_REGENERATEMESH_OFFSET))(this);
		}

		static ::System::Boolean get_isCustomRenderPipelineSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_GET_ISCUSTOMRENDERPIPELINESUPPORTED_OFFSET))();
		}

		::System::Void SetMaterialProp(::System::Int32 F3F2E19DEBAF7BE3, ::VLB::BeamGeometryHD_InvalidTexture B62427A146762FBB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::VLB::BeamGeometryHD_InvalidTexture))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_SETMATERIALPROP_OFFSET))(this, F3F2E19DEBAF7BE3, B62427A146762FBB);
		}

		::System::Boolean get_shouldUseGPUInstancedMaterial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_GET_SHOULDUSEGPUINSTANCEDMATERIAL_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_ONDISABLE_OFFSET))(this);
		}

		::VLB::MaterialManager_StaticPropertiesHD ComputeMaterialStaticProperties()
		{
			return ((::VLB::MaterialManager_StaticPropertiesHD(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_COMPUTEMATERIALSTATICPROPERTIES_OFFSET))(this);
		}

		::System::Void UpdateMatricesPropertiesForGPUInstancingSRP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_UPDATEMATRICESPROPERTIESFORGPUINSTANCINGSRP_OFFSET))(this);
		}

		::System::Void set_sortingOrder(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_SET_SORTINGORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateMaterialAndBounds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_UPDATEMATERIALANDBOUNDS_OFFSET))(this);
		}

		::System::Void SetMaterialProp_1(::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_SETMATERIALPROP_1_OFFSET))(this, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		::System::Void set_sortingLayerID(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_SET_SORTINGLAYERID_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 ComputeLocalMatrix()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_COMPUTELOCALMATRIX_OFFSET))(this);
		}

		::System::Void UpdateMaterialPropertiesForCamera(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_UPDATEMATERIALPROPERTIESFORCAMERA_OFFSET))(this, A28C0032EBE9726B);
		}

		::System::Void UpdateDirtyMaterialProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_UPDATEDIRTYMATERIALPROPERTIES_OFFSET))(this);
		}

		::System::Void Initialize(::VLB::VolumetricLightBeamHD* F71FC3F4BBD2BBC0)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::VolumetricLightBeamHD*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_INITIALIZE_OFFSET))(this, F71FC3F4BBD2BBC0);
		}

		::System::Void SetMaterialProp_2(::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_SETMATERIALPROP_2_OFFSET))(this, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		::System::Void SetPropertyDirty(::VLB::DirtyProps E1266DED78409A6E)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::DirtyProps))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_SETPROPERTYDIRTY_OFFSET))(this, E1266DED78409A6E);
		}

		::System::Void OnWillCameraRenderThisBeam(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_ONWILLCAMERARENDERTHISBEAM_OFFSET))(this, A28C0032EBE9726B);
		}

		::System::Void OnWillRenderObject()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_ONWILLRENDEROBJECT_OFFSET))(this);
		}

		::System::Void SetMaterialProp_3(::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Matrix4x4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_SETMATERIALPROP_3_OFFSET))(this, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		::System::Void SetMaterialProp_4(::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_SETMATERIALPROP_4_OFFSET))(this, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		::VLB::VolumetricLightBeamAbstractBase* GetMaster()
		{
			return ((::VLB::VolumetricLightBeamAbstractBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_GETMASTER_OFFSET))(this);
		}

		::System::Boolean ApplyMaterial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_APPLYMATERIAL_OFFSET))(this);
		}

		::System::Void SetMaterialProp_5(::System::Int32 F3F2E19DEBAF7BE3, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_SETMATERIALPROP_5_OFFSET))(this, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		::System::Boolean get_isNoiseEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_GET_ISNOISEENABLED_OFFSET))(this);
		}

		::System::Void set_visible(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_SET_VISIBLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MaterialChangeStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_MATERIALCHANGESTOP_OFFSET))(this);
		}

		::System::Void MaterialChangeStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_MATERIALCHANGESTART_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYHD_ONENABLE_OFFSET))(this);
		}
	};
}
