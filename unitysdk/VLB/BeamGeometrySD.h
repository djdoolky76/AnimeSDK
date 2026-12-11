#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/VLB/BeamGeometryAbstractBase.h"
#include "unitysdk/VLB/MeshType.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/VLB/MaterialManager_StaticPropertiesSD.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class Texture; }
namespace UnityEngine { class Transform; }
namespace VLB { class MaterialModifier_Callback; }
namespace VLB { class VolumetricLightBeamAbstractBase; }
namespace VLB { class VolumetricLightBeamSD; }

#define VLB_BEAMGEOMETRYSD_APPLYMATERIAL_OFFSET UNITYSDK_OFFSET(0x1534EB80)
#define VLB_BEAMGEOMETRYSD_COMPUTEFADEOUTFACTOR_1_OFFSET UNITYSDK_OFFSET(0x1534E540)
#define VLB_BEAMGEOMETRYSD_COMPUTEFADEOUTFACTOR_OFFSET UNITYSDK_OFFSET(0x1534E390)
#define VLB_BEAMGEOMETRYSD_COMPUTELOCALMATRIX_OFFSET UNITYSDK_OFFSET(0x15350600)
#define VLB_BEAMGEOMETRYSD_COMPUTEMATERIALSTATICPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1534ED60)
#define VLB_BEAMGEOMETRYSD_COUPDATEFADEOUT_OFFSET UNITYSDK_OFFSET(0x1534E200)
#define VLB_BEAMGEOMETRYSD_GETMASTER_OFFSET UNITYSDK_OFFSET(0x1534F390)
#define VLB_BEAMGEOMETRYSD_GET_ISCUSTOMRENDERPIPELINESUPPORTED_OFFSET UNITYSDK_OFFSET(0x1534F700)
#define VLB_BEAMGEOMETRYSD_GET_ISDEPTHBLENDENABLED_OFFSET UNITYSDK_OFFSET(0x1534F440)
#define VLB_BEAMGEOMETRYSD_GET_ISNOISEENABLED_OFFSET UNITYSDK_OFFSET(0x1534F400)
#define VLB_BEAMGEOMETRYSD_GET_SHOULDUSEGPUINSTANCEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x1534F020)
#define VLB_BEAMGEOMETRYSD_GET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x15351F30)
#define VLB_BEAMGEOMETRYSD_GET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x1534F710)
#define VLB_BEAMGEOMETRYSD_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0x15353DF0)
#define VLB_BEAMGEOMETRYSD_GET__INTERNAL_ISFADEOUTCOROUTINERUNNING_OFFSET UNITYSDK_OFFSET(0x153520E0)
#define VLB_BEAMGEOMETRYSD_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x15350940)
#define VLB_BEAMGEOMETRYSD_MATERIALCHANGESTART_OFFSET UNITYSDK_OFFSET(0x1534FF40)
#define VLB_BEAMGEOMETRYSD_MATERIALCHANGESTOP_OFFSET UNITYSDK_OFFSET(0x1534F610)
#define VLB_BEAMGEOMETRYSD_ONBEGINCAMERARENDERINGSRP_OFFSET UNITYSDK_OFFSET(0x15350930)
#define VLB_BEAMGEOMETRYSD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x15353E50)
#define VLB_BEAMGEOMETRYSD_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1534F730)
#define VLB_BEAMGEOMETRYSD_ONMASTERDISABLE_OFFSET UNITYSDK_OFFSET(0x1534F8C0)
#define VLB_BEAMGEOMETRYSD_ONMASTERENABLE_OFFSET UNITYSDK_OFFSET(0x15350F40)
#define VLB_BEAMGEOMETRYSD_ONWILLCAMERARENDERTHISBEAM_OFFSET UNITYSDK_OFFSET(0x15351F50)
#define VLB_BEAMGEOMETRYSD_ONWILLRENDEROBJECT_OFFSET UNITYSDK_OFFSET(0x153540E0)
#define VLB_BEAMGEOMETRYSD_REGENERATEMESH_OFFSET UNITYSDK_OFFSET(0x15352AC0)
#define VLB_BEAMGEOMETRYSD_RESTARTFADEOUTCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1534E000)
#define VLB_BEAMGEOMETRYSD_SETDYNAMICOCCLUSIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x15350F70)
#define VLB_BEAMGEOMETRYSD_SETFADEOUTFACTORPROP_OFFSET UNITYSDK_OFFSET(0x1534E6B0)
#define VLB_BEAMGEOMETRYSD_SETMATERIALPROP_1_OFFSET UNITYSDK_OFFSET(0x1534E250)
#define VLB_BEAMGEOMETRYSD_SETMATERIALPROP_2_OFFSET UNITYSDK_OFFSET(0x1534EA00)
#define VLB_BEAMGEOMETRYSD_SETMATERIALPROP_3_OFFSET UNITYSDK_OFFSET(0x15350350)
#define VLB_BEAMGEOMETRYSD_SETMATERIALPROP_4_OFFSET UNITYSDK_OFFSET(0x153504D0)
#define VLB_BEAMGEOMETRYSD_SETMATERIALPROP_OFFSET UNITYSDK_OFFSET(0x1534DEE0)
#define VLB_BEAMGEOMETRYSD_SET_SORTINGLAYERID_OFFSET UNITYSDK_OFFSET(0x15350E10)
#define VLB_BEAMGEOMETRYSD_SET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x1534F3A0)
#define VLB_BEAMGEOMETRYSD_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0x1534E760)
#define VLB_BEAMGEOMETRYSD_STOPFADEOUTCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1534E150)
#define VLB_BEAMGEOMETRYSD_UPDATECAMERARELATEDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1534F950)
#define VLB_BEAMGEOMETRYSD_UPDATEMATERIALANDBOUNDS_OFFSET UNITYSDK_OFFSET(0x153510C0)
#define VLB_BEAMGEOMETRYSD_UPDATEMATRICESPROPERTIESFORGPUINSTANCINGSRP_OFFSET UNITYSDK_OFFSET(0x1534E790)
#define VLB_BEAMGEOMETRYSD__CTOR_OFFSET UNITYSDK_OFFSET(0x15353E10)

namespace VLB
{
	inline static constexpr unsigned int BeamGeometrySD_TypeDefinitionIndex = 59011;

	class BeamGeometrySD : public ::VLB::BeamGeometryAbstractBase
	{
	public:
		::VLB::VolumetricLightBeamSD* m_Master; // 0x80
		::VLB::MeshType m_CurrentMeshType; // 0x88
		::System::Byte _padding0[0x4];
		::VLB::MaterialModifier_Callback* m_MaterialModifierCallback; // 0x90
		::UnityEngine::Coroutine* m_CoFadeOut; // 0x98
		::UnityEngine::Camera* m_CurrentCameraRenderingSRP; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD__CTOR_OFFSET))(this);
		}

		::System::Void SetMaterialProp(::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_SETMATERIALPROP_OFFSET))(this, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		::System::Void RestartFadeOutCoroutine()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_RESTARTFADEOUTCOROUTINE_OFFSET))(this);
		}

		::System::Void SetMaterialProp_1(::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_SETMATERIALPROP_1_OFFSET))(this, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		::System::Void ComputeFadeOutFactor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_COMPUTEFADEOUTFACTOR_OFFSET))(this);
		}

		::System::Void set_visible(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_SET_VISIBLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateMatricesPropertiesForGPUInstancingSRP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_UPDATEMATRICESPROPERTIESFORGPUINSTANCINGSRP_OFFSET))(this);
		}

		::System::Boolean ApplyMaterial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_APPLYMATERIAL_OFFSET))(this);
		}

		::VLB::VolumetricLightBeamAbstractBase* GetMaster()
		{
			return ((::VLB::VolumetricLightBeamAbstractBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_GETMASTER_OFFSET))(this);
		}

		::System::Void set_sortingOrder(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_SET_SORTINGORDER_OFFSET))(this, E195662459BB85EA);
		}

		::VLB::MaterialManager_StaticPropertiesSD ComputeMaterialStaticProperties()
		{
			return ((::VLB::MaterialManager_StaticPropertiesSD(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_COMPUTEMATERIALSTATICPROPERTIES_OFFSET))(this);
		}

		::System::Collections::IEnumerator* CoUpdateFadeOut()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_COUPDATEFADEOUT_OFFSET))(this);
		}

		::System::Void MaterialChangeStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_MATERIALCHANGESTOP_OFFSET))(this);
		}

		static ::System::Boolean get_isCustomRenderPipelineSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_GET_ISCUSTOMRENDERPIPELINESUPPORTED_OFFSET))();
		}

		::System::Int32 get_sortingOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_GET_SORTINGORDER_OFFSET))(this);
		}

		::System::Void SetMaterialProp_2(::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Matrix4x4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_SETMATERIALPROP_2_OFFSET))(this, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_ONENABLE_OFFSET))(this);
		}

		::System::Boolean get_isDepthBlendEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_GET_ISDEPTHBLENDENABLED_OFFSET))(this);
		}

		::System::Void StopFadeOutCoroutine()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_STOPFADEOUTCOROUTINE_OFFSET))(this);
		}

		::System::Void OnMasterDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_ONMASTERDISABLE_OFFSET))(this);
		}

		::System::Void UpdateCameraRelatedProperties(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_UPDATECAMERARELATEDPROPERTIES_OFFSET))(this, A28C0032EBE9726B);
		}

		::System::Single ComputeFadeOutFactor_1(::UnityEngine::Transform* A12567BD2F863AE9)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_COMPUTEFADEOUTFACTOR_1_OFFSET))(this, A12567BD2F863AE9);
		}

		::System::Void SetFadeOutFactorProp(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_SETFADEOUTFACTORPROP_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 ComputeLocalMatrix()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_COMPUTELOCALMATRIX_OFFSET))(this);
		}

		::System::Void OnBeginCameraRenderingSRP(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_ONBEGINCAMERARENDERINGSRP_OFFSET))(this, EFF8DE3240CAF48C, A28C0032EBE9726B);
		}

		::System::Void Initialize(::VLB::VolumetricLightBeamSD* F71FC3F4BBD2BBC0)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::VolumetricLightBeamSD*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_INITIALIZE_OFFSET))(this, F71FC3F4BBD2BBC0);
		}

		::System::Void OnMasterEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_ONMASTERENABLE_OFFSET))(this);
		}

		::System::Void SetDynamicOcclusionCallback(::System::String* B58A4D1F2593212A, ::VLB::MaterialModifier_Callback* BF13A1A710717AD3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::VLB::MaterialModifier_Callback*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_SETDYNAMICOCCLUSIONCALLBACK_OFFSET))(this, B58A4D1F2593212A, BF13A1A710717AD3);
		}

		::System::Void set_sortingLayerID(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_SET_SORTINGLAYERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetMaterialProp_3(::System::Int32 F3F2E19DEBAF7BE3, ::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_SETMATERIALPROP_3_OFFSET))(this, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		::System::Int32 get_sortingLayerID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_GET_SORTINGLAYERID_OFFSET))(this);
		}

		::System::Void OnWillCameraRenderThisBeam(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_ONWILLCAMERARENDERTHISBEAM_OFFSET))(this, A28C0032EBE9726B);
		}

		::System::Boolean get__INTERNAL_IsFadeOutCoroutineRunning()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_GET__INTERNAL_ISFADEOUTCOROUTINERUNNING_OFFSET))(this);
		}

		::System::Boolean get_shouldUseGPUInstancedMaterial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_GET_SHOULDUSEGPUINSTANCEDMATERIAL_OFFSET))(this);
		}

		::System::Void SetMaterialProp_4(::System::Int32 F3F2E19DEBAF7BE3, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_SETMATERIALPROP_4_OFFSET))(this, F3F2E19DEBAF7BE3, E195662459BB85EA);
		}

		::System::Void UpdateMaterialAndBounds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_UPDATEMATERIALANDBOUNDS_OFFSET))(this);
		}

		::System::Void RegenerateMesh(::System::Boolean AF80082AD2521D63)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_REGENERATEMESH_OFFSET))(this, AF80082AD2521D63);
		}

		::System::Void MaterialChangeStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_MATERIALCHANGESTART_OFFSET))(this);
		}

		::System::Boolean get_visible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_GET_VISIBLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean get_isNoiseEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_GET_ISNOISEENABLED_OFFSET))(this);
		}

		::System::Void OnWillRenderObject()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_BEAMGEOMETRYSD_ONWILLRENDEROBJECT_OFFSET))(this);
		}
	};
}
