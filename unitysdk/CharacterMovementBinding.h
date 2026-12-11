#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class CapsuleCollider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define CHARACTERMOVEMENTBINDING_ACQUIRE_OFFSET UNITYSDK_OFFSET(0xC5A3340)
#define CHARACTERMOVEMENTBINDING_GET_CAPSULECOLLIDER_OFFSET UNITYSDK_OFFSET(0xC5A3D40)
#define CHARACTERMOVEMENTBINDING_GET_CREATEDCAPSULECOLLIDER_OFFSET UNITYSDK_OFFSET(0xC5A3D50)
#define CHARACTERMOVEMENTBINDING_GET_CREATEDRIGIDBODY_OFFSET UNITYSDK_OFFSET(0xC5A3C60)
#define CHARACTERMOVEMENTBINDING_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xC5A31E0)
#define CHARACTERMOVEMENTBINDING_GET_RIGIDBODY_OFFSET UNITYSDK_OFFSET(0xC5A3C50)
#define CHARACTERMOVEMENTBINDING_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xC5A31A0)
#define CHARACTERMOVEMENTBINDING_RELEASE_OFFSET UNITYSDK_OFFSET(0xC5A3C90)
#define CHARACTERMOVEMENTBINDING_SET_CAPSULECOLLIDER_OFFSET UNITYSDK_OFFSET(0xC5A3190)
#define CHARACTERMOVEMENTBINDING_SET_CREATEDCAPSULECOLLIDER_OFFSET UNITYSDK_OFFSET(0xC5A3D60)
#define CHARACTERMOVEMENTBINDING_SET_CREATEDRIGIDBODY_OFFSET UNITYSDK_OFFSET(0xC5A31B0)
#define CHARACTERMOVEMENTBINDING_SET_RIGIDBODY_OFFSET UNITYSDK_OFFSET(0xC5A3C80)
#define CHARACTERMOVEMENTBINDING_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xC5A3C70)
#define CHARACTERMOVEMENTBINDING__CTOR_OFFSET UNITYSDK_OFFSET(0xC5A31C0)

inline static constexpr unsigned int CharacterMovementBinding_TypeDefinitionIndex = 13289;

class CharacterMovementBinding : public ::System::Object
{
public:
	::UnityEngine::CapsuleCollider* _CapsuleCollider_k__BackingField; // 0x10
	::UnityEngine::Rigidbody* _Rigidbody_k__BackingField; // 0x18
	::UnityEngine::Transform* _Transform_k__BackingField; // 0x20
	::System::Boolean _CreatedRigidbody_k__BackingField; // 0x28
	::System::Boolean _CreatedCapsuleCollider_k__BackingField; // 0x29

	::System::Void _ctor(::UnityEngine::Transform* AECB5AC342FC5D86, ::UnityEngine::Rigidbody* B14529B034B3950B, ::UnityEngine::CapsuleCollider* FD159DA6F0346DCC, ::System::Boolean EBDE7BDC6A1BE752, ::System::Boolean AB35BF0710D42504)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Rigidbody*, ::UnityEngine::CapsuleCollider*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTBINDING__CTOR_OFFSET))(this, AECB5AC342FC5D86, B14529B034B3950B, FD159DA6F0346DCC, EBDE7BDC6A1BE752, AB35BF0710D42504);
	}

	::System::Void set_CapsuleCollider(::UnityEngine::CapsuleCollider* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::CapsuleCollider*))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTBINDING_SET_CAPSULECOLLIDER_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Transform* get_Transform()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTBINDING_GET_TRANSFORM_OFFSET))(this);
	}

	::System::Void set_CreatedRigidbody(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTBINDING_SET_CREATEDRIGIDBODY_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean get_IsValid()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTBINDING_GET_ISVALID_OFFSET))(this);
	}

	static ::CharacterMovementBinding* Acquire(::UnityEngine::GameObject* BC540AF61DCC47B7)
	{
		return ((::CharacterMovementBinding*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTBINDING_ACQUIRE_OFFSET))(BC540AF61DCC47B7);
	}

	::UnityEngine::Rigidbody* get_Rigidbody()
	{
		return ((::UnityEngine::Rigidbody*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTBINDING_GET_RIGIDBODY_OFFSET))(this);
	}

	::System::Boolean get_CreatedRigidbody()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTBINDING_GET_CREATEDRIGIDBODY_OFFSET))(this);
	}

	::System::Void set_Transform(::UnityEngine::Transform* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTBINDING_SET_TRANSFORM_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_Rigidbody(::UnityEngine::Rigidbody* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rigidbody*))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTBINDING_SET_RIGIDBODY_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Release()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTBINDING_RELEASE_OFFSET))(this);
	}

	::UnityEngine::CapsuleCollider* get_CapsuleCollider()
	{
		return ((::UnityEngine::CapsuleCollider*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTBINDING_GET_CAPSULECOLLIDER_OFFSET))(this);
	}

	::System::Boolean get_CreatedCapsuleCollider()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTBINDING_GET_CREATEDCAPSULECOLLIDER_OFFSET))(this);
	}

	::System::Void set_CreatedCapsuleCollider(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTBINDING_SET_CREATEDCAPSULECOLLIDER_OFFSET))(this, E195662459BB85EA);
	}
};
