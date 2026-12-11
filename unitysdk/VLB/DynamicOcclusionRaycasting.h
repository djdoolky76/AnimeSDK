#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/QueryTriggerInteraction.h"
#include "unitysdk/VLB/Dimensions.h"
#include "unitysdk/VLB/DynamicOcclusionAbstractBase.h"
#include "unitysdk/VLB/DynamicOcclusionAbstractBase_ProcessOcclusionSource.h"
#include "unitysdk/VLB/DynamicOcclusionRaycasting_HitResult.h"
#include "unitysdk/VLB/MaterialManager_SD_DynamicOcclusion.h"
#include "unitysdk/VLB/PlaneAlignment.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class Collider; }
namespace VLB { class MaterialModifier_Interface; }

#define VLB_DYNAMICOCCLUSIONRAYCASTING_GETBESTHIT2D_OFFSET UNITYSDK_OFFSET(0x15363870)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_GETBESTHIT3D_OFFSET UNITYSDK_OFFSET(0x15364350)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_GETBESTHIT_OFFSET UNITYSDK_OFFSET(0x15365570)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_GETDIRECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0x15363590)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_GETDIRECTION_OFFSET UNITYSDK_OFFSET(0x15363470)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_GETDYNAMICOCCLUSIONMODE_OFFSET UNITYSDK_OFFSET(0x15365CC0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_GETRANDOMVECTORAROUND_OFFSET UNITYSDK_OFFSET(0x15365F60)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_GETSHADERKEYWORD_OFFSET UNITYSDK_OFFSET(0x153648B0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_GET_FADEDISTANCETOPLANE_OFFSET UNITYSDK_OFFSET(0x153661C0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_GET_PLANEEQUATIONWS_OFFSET UNITYSDK_OFFSET(0x153661B0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_GET_QUERYTRIGGERINTERACTION_OFFSET UNITYSDK_OFFSET(0x15364800)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_GET_RAYCASTMAXDISTANCE_OFFSET UNITYSDK_OFFSET(0x15363E20)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_ISCOLLIDERHIDDENBYDYNAMICOCCLUDER_OFFSET UNITYSDK_OFFSET(0x153648E0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_ISHITVALID_OFFSET UNITYSDK_OFFSET(0x153655F0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x15365C80)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_ONENABLEPOSTVALIDATE_OFFSET UNITYSDK_OFFSET(0x153661D0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_ONMODIFYMATERIALCALLBACK_OFFSET UNITYSDK_OFFSET(0x15365DC0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_ONPROCESSOCCLUSION_OFFSET UNITYSDK_OFFSET(0x153649F0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_ONVALIDATEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x15364070)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_SETCLIPPINGPLANEOFF_OFFSET UNITYSDK_OFFSET(0x15363610)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_SETCLIPPINGPLANE_OFFSET UNITYSDK_OFFSET(0x153640C0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_SETHITNULL_OFFSET UNITYSDK_OFFSET(0x15365C60)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_SETHIT_OFFSET UNITYSDK_OFFSET(0x153658E0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_SETPLANEWS_OFFSET UNITYSDK_OFFSET(0x15363790)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_SET_FADEDISTANCETOPLANE_OFFSET UNITYSDK_OFFSET(0x15365CB0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_SET_PLANEEQUATIONWS_OFFSET UNITYSDK_OFFSET(0x153661E0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_START_OFFSET UNITYSDK_OFFSET(0x15365CD0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING__CTOR_OFFSET UNITYSDK_OFFSET(0x15363F90)

namespace VLB
{
	inline static constexpr unsigned int DynamicOcclusionRaycasting_TypeDefinitionIndex = 59091;

	class DynamicOcclusionRaycasting : public ::VLB::DynamicOcclusionAbstractBase
	{
	public:
		// static const ::System::String* ClassName; // 0x0
		::VLB::Dimensions dimensions; // 0x70
		::UnityEngine::LayerMask layerMask; // 0x74
		::System::Boolean considerTriggers; // 0x78
		::System::Byte _padding0[0x3];
		::System::Single minOccluderArea; // 0x7C
		::System::Single minSurfaceRatio; // 0x80
		::System::Single maxSurfaceDot; // 0x84
		::VLB::PlaneAlignment planeAlignment; // 0x88
		::System::Single planeOffset; // 0x8C
		::System::Single fadeDistanceToSurface; // 0x90
		::System::Byte _padding1[0x4];
		::VLB::DynamicOcclusionRaycasting_HitResult m_CurrentHit; // 0x98
		::System::Single m_RangeMultiplier; // 0xC8
		::UnityEngine::Plane _planeEquationWS_k__BackingField; // 0xCC
		::System::UInt32 m_PrevNonSubHitDirectionId; // 0xDC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetDirection(::System::UInt32 F4F3768E474712BE)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_GETDIRECTION_OFFSET))(this, F4F3768E474712BE);
		}

		::System::Void SetClippingPlaneOff()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_SETCLIPPINGPLANEOFF_OFFSET))(this);
		}

		::VLB::DynamicOcclusionRaycasting_HitResult GetBestHit2D(::UnityEngine::Vector3 F3921B213A666745, ::UnityEngine::Vector3 E30BB6BDAEAAA4C4)
		{
			return ((::VLB::DynamicOcclusionRaycasting_HitResult(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_GETBESTHIT2D_OFFSET))(this, F3921B213A666745, E30BB6BDAEAAA4C4);
		}

		::System::Void OnValidateProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_ONVALIDATEPROPERTIES_OFFSET))(this);
		}

		::System::Void SetClippingPlane(::UnityEngine::Plane B3FA81A1AA3DFD7F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Plane))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_SETCLIPPINGPLANE_OFFSET))(this, B3FA81A1AA3DFD7F);
		}

		::VLB::DynamicOcclusionRaycasting_HitResult GetBestHit3D(::UnityEngine::Vector3 F3921B213A666745, ::UnityEngine::Vector3 E30BB6BDAEAAA4C4)
		{
			return ((::VLB::DynamicOcclusionRaycasting_HitResult(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_GETBESTHIT3D_OFFSET))(this, F3921B213A666745, E30BB6BDAEAAA4C4);
		}

		::System::String* GetShaderKeyword()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_GETSHADERKEYWORD_OFFSET))(this);
		}

		::System::UInt32 GetDirectionCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_GETDIRECTIONCOUNT_OFFSET))(this);
		}

		::UnityEngine::QueryTriggerInteraction get_queryTriggerInteraction()
		{
			return ((::UnityEngine::QueryTriggerInteraction(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_GET_QUERYTRIGGERINTERACTION_OFFSET))(this);
		}

		::System::Boolean IsColliderHiddenByDynamicOccluder(::UnityEngine::Collider* AFC9CD7A1B394C34)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_ISCOLLIDERHIDDENBYDYNAMICOCCLUDER_OFFSET))(this, AFC9CD7A1B394C34);
		}

		::System::Boolean OnProcessOcclusion(::VLB::DynamicOcclusionAbstractBase_ProcessOcclusionSource FF234AD3F764F6AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::VLB::DynamicOcclusionAbstractBase_ProcessOcclusionSource))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_ONPROCESSOCCLUSION_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void SetPlaneWS(::UnityEngine::Plane B3FA81A1AA3DFD7F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Plane))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_SETPLANEWS_OFFSET))(this, B3FA81A1AA3DFD7F);
		}

		::System::Boolean IsHitValid(::VLB::DynamicOcclusionRaycasting_HitResult& BA1AA1DEAD5785F4, ::UnityEngine::Vector3 BD1129B8CA6932AD)
		{
			return ((::System::Boolean(*)(::PVOID, ::VLB::DynamicOcclusionRaycasting_HitResult&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_ISHITVALID_OFFSET))(this, BA1AA1DEAD5785F4, BD1129B8CA6932AD);
		}

		::System::Void SetHitNull()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_SETHITNULL_OFFSET))(this);
		}

		::System::Single get_raycastMaxDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_GET_RAYCASTMAXDISTANCE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_fadeDistanceToPlane(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_SET_FADEDISTANCETOPLANE_OFFSET))(this, E195662459BB85EA);
		}

		::VLB::MaterialManager_SD_DynamicOcclusion GetDynamicOcclusionMode()
		{
			return ((::VLB::MaterialManager_SD_DynamicOcclusion(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_GETDYNAMICOCCLUSIONMODE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_START_OFFSET))(this);
		}

		::System::Void OnModifyMaterialCallback(::VLB::MaterialModifier_Interface* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::MaterialModifier_Interface*))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_ONMODIFYMATERIALCALLBACK_OFFSET))(this, B57A48BA7F25F541);
		}

		::UnityEngine::Vector3 GetRandomVectorAround(::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single A3A247585F906F1A)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_GETRANDOMVECTORAROUND_OFFSET))(this, EB43923D60F530A4, A3A247585F906F1A);
		}

		::UnityEngine::Plane get_planeEquationWS()
		{
			return ((::UnityEngine::Plane(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_GET_PLANEEQUATIONWS_OFFSET))(this);
		}

		::System::Single get_fadeDistanceToPlane()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_GET_FADEDISTANCETOPLANE_OFFSET))(this);
		}

		::VLB::DynamicOcclusionRaycasting_HitResult GetBestHit(::UnityEngine::Vector3 F3921B213A666745, ::UnityEngine::Vector3 E30BB6BDAEAAA4C4)
		{
			return ((::VLB::DynamicOcclusionRaycasting_HitResult(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_GETBESTHIT_OFFSET))(this, F3921B213A666745, E30BB6BDAEAAA4C4);
		}

		::System::Void SetHit(::VLB::DynamicOcclusionRaycasting_HitResult& BA1AA1DEAD5785F4)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::DynamicOcclusionRaycasting_HitResult&))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_SETHIT_OFFSET))(this, BA1AA1DEAD5785F4);
		}

		::System::Void OnEnablePostValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_ONENABLEPOSTVALIDATE_OFFSET))(this);
		}

		::System::Void set_planeEquationWS(::UnityEngine::Plane E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Plane))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_SET_PLANEEQUATIONWS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
