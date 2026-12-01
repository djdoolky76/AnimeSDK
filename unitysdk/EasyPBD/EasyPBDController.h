#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace EasyPBD { class EasyPBDRope; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define EASYPBD_EASYPBDCONTROLLER_ADDFORCETOALLROPES_OFFSET UNITYSDK_OFFSET(0x1E72FC90)
#define EASYPBD_EASYPBDCONTROLLER_ADDFORCETOROPE_OFFSET UNITYSDK_OFFSET(0x1E72FA30)
#define EASYPBD_EASYPBDCONTROLLER_ADDRANDOMFORCETOALLROPES_OFFSET UNITYSDK_OFFSET(0x1E72F890)
#define EASYPBD_EASYPBDCONTROLLER_ADDRANDOMFORCETOROPE_OFFSET UNITYSDK_OFFSET(0x1E72F670)
#define EASYPBD_EASYPBDCONTROLLER_ADDROTATION_OFFSET UNITYSDK_OFFSET(0x1E72FEA0)
#define EASYPBD_EASYPBDCONTROLLER_ATTACHPREFABTOROPE_OFFSET UNITYSDK_OFFSET(0x1E72EFD0)
#define EASYPBD_EASYPBDCONTROLLER_ATTACHRANDOMPREFABTOALLROPES_OFFSET UNITYSDK_OFFSET(0x1E72F2A0)
#define EASYPBD_EASYPBDCONTROLLER_ATTACHRANDOMPREFABTOROPE_OFFSET UNITYSDK_OFFSET(0x1E72E960)
#define EASYPBD_EASYPBDCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x1E72E5A0)
#define EASYPBD_EASYPBDCONTROLLER_BINDANCHORSTOROPES_OFFSET UNITYSDK_OFFSET(0x1E72E5F0)
#define EASYPBD_EASYPBDCONTROLLER_ENSUREARRAYSIZES_OFFSET UNITYSDK_OFFSET(0x1E72E360)
#define EASYPBD_EASYPBDCONTROLLER_FACEROOTTOWARDS_OFFSET UNITYSDK_OFFSET(0x1E730490)
#define EASYPBD_EASYPBDCONTROLLER_GETROPE_OFFSET UNITYSDK_OFFSET(0x1E72EF60)
#define EASYPBD_EASYPBDCONTROLLER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1E72E2F0)
#define EASYPBD_EASYPBDCONTROLLER_RESETALLROPES_OFFSET UNITYSDK_OFFSET(0x1E7300A0)
#define EASYPBD_EASYPBDCONTROLLER_SETYAWROTATION_OFFSET UNITYSDK_OFFSET(0x1E7302D0)
#define EASYPBD_EASYPBDCONTROLLER_SHAKEALLROPES_OFFSET UNITYSDK_OFFSET(0x1E72F310)
#define EASYPBD_EASYPBDCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1E730750)

namespace EasyPBD
{
	inline static constexpr unsigned int EasyPBDController_TypeDefinitionIndex = 27988;

	class EasyPBDController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::EasyPBD::EasyPBDRope*>* pbdRopes; // 0x18
		::Il2CppArray<::UnityEngine::Transform*>* ropeAnchors; // 0x20
		::Il2CppArray<::UnityEngine::GameObject*>* attachmentPrefabs; // 0x28
		::UnityEngine::Vector2Int particleIndexRange; // 0x30
		::UnityEngine::Vector2 impulseXRange; // 0x38
		::UnityEngine::Vector2 impulseZRange; // 0x40
		::UnityEngine::Vector2 extraMassRange; // 0x48
		::UnityEngine::Vector3 attachmentLocalOffset; // 0x50
		::UnityEngine::Vector3 attachmentLocalEuler; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_AWAKE_OFFSET))(this);
		}

		::System::Void AttachRandomPrefabToRope(::System::Int32 ropeIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_ATTACHRANDOMPREFABTOROPE_OFFSET))(this, ropeIndex);
		}

		::System::Void AttachPrefabToRope(::System::Int32 ropeIndex, ::UnityEngine::Transform* target, ::System::Int32 particleIndex, ::System::Single extraMass, ::UnityEngine::Vector3 impulseVelocity)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Transform*, ::System::Int32, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_ATTACHPREFABTOROPE_OFFSET))(this, ropeIndex, target, particleIndex, extraMass, impulseVelocity);
		}

		::System::Void AttachRandomPrefabToAllRopes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_ATTACHRANDOMPREFABTOALLROPES_OFFSET))(this);
		}

		::System::Void ShakeAllRopes(::System::Single strength)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_SHAKEALLROPES_OFFSET))(this, strength);
		}

		::System::Void AddRandomForceToRope(::System::Int32 ropeIndex, ::System::Int32 level)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_ADDRANDOMFORCETOROPE_OFFSET))(this, ropeIndex, level);
		}

		::System::Void AddRandomForceToAllRopes(::System::Int32 level)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_ADDRANDOMFORCETOALLROPES_OFFSET))(this, level);
		}

		::System::Void AddForceToRope(::System::Int32 ropeIndex, ::UnityEngine::Vector3 direction, ::System::Single strength)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_ADDFORCETOROPE_OFFSET))(this, ropeIndex, direction, strength);
		}

		::System::Void AddForceToAllRopes(::UnityEngine::Vector3 direction, ::System::Single strength)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_ADDFORCETOALLROPES_OFFSET))(this, direction, strength);
		}

		::System::Void AddRotation(::System::Single yawDegrees)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_ADDROTATION_OFFSET))(this, yawDegrees);
		}

		::System::Void SetYawRotation(::System::Single yawDegrees)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_SETYAWROTATION_OFFSET))(this, yawDegrees);
		}

		::System::Void FaceRootTowards(::UnityEngine::Vector3 worldPosition, ::System::Single yawOffsetDegrees)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_FACEROOTTOWARDS_OFFSET))(this, worldPosition, yawOffsetDegrees);
		}

		::System::Void ResetAllRopes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_RESETALLROPES_OFFSET))(this);
		}

		::EasyPBD::EasyPBDRope* GetRope(::System::Int32 ropeIndex)
		{
			return ((::EasyPBD::EasyPBDRope*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_GETROPE_OFFSET))(this, ropeIndex);
		}

		::System::Void BindAnchorsToRopes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_BINDANCHORSTOROPES_OFFSET))(this);
		}

		::System::Void EnsureArraySizes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EASYPBD_EASYPBDCONTROLLER_ENSUREARRAYSIZES_OFFSET))(this);
		}
	};
}
