#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Cameras/VCameraTargetGroup_DNOBHFIPEJC.h"
#include "unitysdk/MoleMole/Cameras/VCameraTargetGroup_FJMKMAOEBGE.h"
#include "unitysdk/MoleMole/Cameras/VCameraTargetGroup_IGNJABLGIDL.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/Cameras/VCameraTargetGroup_Target.h"
#include "unitysdk/UnityEngine/BoundingSphere.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_ADDMEMBER_OFFSET UNITYSDK_OFFSET(0x1AAF2210)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_CFNGHLBIBON_OFFSET UNITYSDK_OFFSET(0x1AAF2EF0)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_DOUPDATE_OFFSET UNITYSDK_OFFSET(0x1AAF2D80)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_EMHHKDLNKMA_OFFSET UNITYSDK_OFFSET(0x1AAF36F0)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_FINDMEMBER_OFFSET UNITYSDK_OFFSET(0x1AAF24B0)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1AAF3B90)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_GETVIEWSPACEANGULARBOUNDS_OFFSET UNITYSDK_OFFSET(0x1AAF3C90)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_GETVIEWSPACEBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x1AAF2940)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_GETWEIGHTEDBOUNDSFORMEMBER_OFFSET UNITYSDK_OFFSET(0x1AAF25B0)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_GET_BOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x1AAF1E40)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x1AAF1F60)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_GET_SPHERE_OFFSET UNITYSDK_OFFSET(0x1AAF1E60)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x1AAF1E30)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1AAF3C40)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_LLCNABICNMK_OFFSET UNITYSDK_OFFSET(0x1AAF45F0)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_NCCCHAJDBPB_OFFSET UNITYSDK_OFFSET(0x1AAF3280)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_ONAMKJCDGFN_OFFSET UNITYSDK_OFFSET(0x1AAF2680)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1AAF3AD0)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_REMOVEALLMEMBERS_OFFSET UNITYSDK_OFFSET(0x1AAF2340)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_REMOVEMEMBER_OFFSET UNITYSDK_OFFSET(0x1AAF23C0)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_SETMEMBERSRADIUS_OFFSET UNITYSDK_OFFSET(0x1AAF2180)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_UPDATE_OFFSET UNITYSDK_OFFSET(0x1AAF3BE0)
#define MOLEMOLE_CAMERAS_VCAMERATARGETGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AAF4570)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int VCameraTargetGroup_TypeDefinitionIndex = 90442;

	class VCameraTargetGroup : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::Cameras::VCameraTargetGroup_FJMKMAOEBGE m_PositionMode; // 0x18
		::MoleMole::Cameras::VCameraTargetGroup_DNOBHFIPEJC m_RotationMode; // 0x1C
		::MoleMole::Cameras::VCameraTargetGroup_IGNJABLGIDL m_UpdateMethod; // 0x20
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Object*>* m_Targets; // 0x28
		::UnityEngine::Bounds _GCMLPEBILJJ_k__BackingField; // 0x30
		::System::Single BDCGKHBKOPF; // 0x48
		::UnityEngine::Vector3 OOEDOPOMENN; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Transform* get_Transform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_GET_TRANSFORM_OFFSET))(this);
		}

		::UnityEngine::Bounds get_BoundingBox()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_GET_BOUNDINGBOX_OFFSET))(this);
		}

		::UnityEngine::BoundingSphere get_Sphere()
		{
			return ((::UnityEngine::BoundingSphere(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_GET_SPHERE_OFFSET))(this);
		}

		::System::Boolean get_IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_GET_ISEMPTY_OFFSET))(this);
		}

		::System::Void SetMembersRadius(::System::Single GCLGPANBPLF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_SETMEMBERSRADIUS_OFFSET))(this, GCLGPANBPLF);
		}

		::System::Void AddMember(::UnityEngine::Transform* FMFNCMCILOL, ::System::Single PINOEPMCMDB, ::System::Single GCLGPANBPLF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_ADDMEMBER_OFFSET))(this, FMFNCMCILOL, PINOEPMCMDB, GCLGPANBPLF);
		}

		::System::Void RemoveAllMembers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_REMOVEALLMEMBERS_OFFSET))(this);
		}

		::System::Void RemoveMember(::UnityEngine::Transform* FMFNCMCILOL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_REMOVEMEMBER_OFFSET))(this, FMFNCMCILOL);
		}

		::System::Int32 FindMember(::UnityEngine::Transform* FMFNCMCILOL)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_FINDMEMBER_OFFSET))(this, FMFNCMCILOL);
		}

		::UnityEngine::BoundingSphere GetWeightedBoundsForMember(::System::Int32 BIOCAHKFBAA)
		{
			return ((::UnityEngine::BoundingSphere(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_GETWEIGHTEDBOUNDSFORMEMBER_OFFSET))(this, BIOCAHKFBAA);
		}

		::UnityEngine::Bounds GetViewSpaceBoundingBox(::UnityEngine::Matrix4x4 FEFHBGKPIEI)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_GETVIEWSPACEBOUNDINGBOX_OFFSET))(this, FEFHBGKPIEI);
		}

		::System::Void DoUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_DOUPDATE_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_ONVALIDATE_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_LATEUPDATE_OFFSET))(this);
		}

		::System::Void GetViewSpaceAngularBounds(::UnityEngine::Matrix4x4 FEFHBGKPIEI, ::UnityEngine::Vector2& IBFFNPJMECO, ::UnityEngine::Vector2& PIDOHFCBKPB, ::UnityEngine::Vector2& AAJKMANMBLJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_GETVIEWSPACEANGULARBOUNDS_OFFSET))(this, FEFHBGKPIEI, IBFFNPJMECO, PIDOHFCBKPB, AAJKMANMBLJ);
		}

		::System::Void LLCNABICNMK(::UnityEngine::Bounds HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_LLCNABICNMK_OFFSET))(this, HNKPIJBBEMN);
		}

		static ::UnityEngine::BoundingSphere ONAMKJCDGFN(::MoleMole::Cameras::VCameraTargetGroup_Target FMFNCMCILOL, ::UnityEngine::Vector3 PGFFEMJPPCN, ::System::Single DOBMFJGELOJ)
		{
			return ((::UnityEngine::BoundingSphere(*)(::MoleMole::Cameras::VCameraTargetGroup_Target, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_ONAMKJCDGFN_OFFSET))(FMFNCMCILOL, PGFFEMJPPCN, DOBMFJGELOJ);
		}

		::UnityEngine::Vector3 CFNGHLBIBON(::System::Single& DOBMFJGELOJ)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_CFNGHLBIBON_OFFSET))(this, DOBMFJGELOJ);
		}

		::UnityEngine::Bounds NCCCHAJDBPB(::UnityEngine::Vector3 PGFFEMJPPCN, ::System::Single DOBMFJGELOJ)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_NCCCHAJDBPB_OFFSET))(this, PGFFEMJPPCN, DOBMFJGELOJ);
		}

		::UnityEngine::Quaternion EMHHKDLNKMA()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_VCAMERATARGETGROUP_EMHHKDLNKMA_OFFSET))(this);
		}
	};
}
