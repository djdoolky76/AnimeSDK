#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/CollisionPairEventFlags.h"
#include "unitysdk/UnityEngine/CollisionPairFlags.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/ContactPoint.h"

namespace UnityEngine { class Collider; }

#define UNITYENGINE_CONTACTPAIR_EXTRACTCONTACTSARRAY_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CFC10)
#define UNITYENGINE_CONTACTPAIR_EXTRACTCONTACTSARRAY_OFFSET UNITYSDK_OFFSET(0x150CFC00)
#define UNITYENGINE_CONTACTPAIR_GET_COLLIDER_OFFSET UNITYSDK_OFFSET(0x150CFBC0)
#define UNITYENGINE_CONTACTPAIR_GET_HASREMOVEDCOLLIDER_OFFSET UNITYSDK_OFFSET(0x150CFB50)
#define UNITYENGINE_CONTACTPAIR_GET_ISCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0x150CFB60)
#define UNITYENGINE_CONTACTPAIR_GET_ISCOLLISIONEXIT_OFFSET UNITYSDK_OFFSET(0x150CFB40)
#define UNITYENGINE_CONTACTPAIR_GET_ISCOLLISIONSTAY_OFFSET UNITYSDK_OFFSET(0x150CFC20)
#define UNITYENGINE_CONTACTPAIR_GET_OTHERCOLLIDER_OFFSET UNITYSDK_OFFSET(0x150CFB70)

namespace UnityEngine
{
	inline static constexpr unsigned int ContactPair_TypeDefinitionIndex = 60416;

	struct alignas(4) ContactPair
	{
		::System::Int32 m_ColliderID; // 0x10
		::System::Int32 m_OtherColliderID; // 0x14
		::System::IntPtr m_StartPtr; // 0x18
		::System::UInt32 m_NbPoints; // 0x20
		::UnityEngine::CollisionPairFlags m_Flags; // 0x24
		::UnityEngine::CollisionPairEventFlags m_Events; // 0x26
		::UnityEngine::Vector3 m_ImpulseSum; // 0x28

		::System::Boolean get_IsCollisionExit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTPAIR_GET_ISCOLLISIONEXIT_OFFSET))(this);
		}

		::System::Boolean get_HasRemovedCollider()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTPAIR_GET_HASREMOVEDCOLLIDER_OFFSET))(this);
		}

		::System::Boolean get_IsCollisionEnter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTPAIR_GET_ISCOLLISIONENTER_OFFSET))(this);
		}

		::UnityEngine::Collider* get_OtherCollider()
		{
			return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTPAIR_GET_OTHERCOLLIDER_OFFSET))(this);
		}

		::UnityEngine::Collider* get_Collider()
		{
			return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTPAIR_GET_COLLIDER_OFFSET))(this);
		}

		::System::Int32 ExtractContactsArray(::Il2CppArray<::UnityEngine::ContactPoint>* E553D9937C7BCAD7, ::System::Boolean AEAB0E6F2DE4B78A)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::UnityEngine::ContactPoint>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTPAIR_EXTRACTCONTACTSARRAY_OFFSET))(this, E553D9937C7BCAD7, AEAB0E6F2DE4B78A);
		}

		::System::Boolean get_IsCollisionStay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTPAIR_GET_ISCOLLISIONSTAY_OFFSET))(this);
		}

		/*
		static ::System::Int32 ExtractContactsArray_Injected(::UnityEngine::ContactPair& BF9836C7AB2C0426, ::Il2CppArray<::UnityEngine::ContactPoint>* E553D9937C7BCAD7, ::System::Boolean AEAB0E6F2DE4B78A)
		{
			return ((::System::Int32(*)(::UnityEngine::ContactPair&, ::Il2CppArray<::UnityEngine::ContactPoint>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTPAIR_EXTRACTCONTACTSARRAY_INJECTED_OFFSET))(BF9836C7AB2C0426, E553D9937C7BCAD7, AEAB0E6F2DE4B78A);
		}
		*/
	};
}
