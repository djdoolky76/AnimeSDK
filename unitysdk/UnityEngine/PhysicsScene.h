#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/QueryTriggerInteraction.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Collider; }

#define UNITYENGINE_PHYSICSSCENE_BOXCAST_1_OFFSET UNITYSDK_OFFSET(0x150CF600)
#define UNITYENGINE_PHYSICSSCENE_BOXCAST_OFFSET UNITYSDK_OFFSET(0x150CE9D0)
#define UNITYENGINE_PHYSICSSCENE_CAPSULECAST_1_OFFSET UNITYSDK_OFFSET(0x150CFA40)
#define UNITYENGINE_PHYSICSSCENE_CAPSULECAST_OFFSET UNITYSDK_OFFSET(0x150CF770)
#define UNITYENGINE_PHYSICSSCENE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x150CF8D0)
#define UNITYENGINE_PHYSICSSCENE_EQUALS_OFFSET UNITYSDK_OFFSET(0x150CF8B0)
#define UNITYENGINE_PHYSICSSCENE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x150CF020)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTNONALLOC_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CE970)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTNONALLOC_OFFSET UNITYSDK_OFFSET(0x150CE920)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCAST_OFFSET UNITYSDK_OFFSET(0x150CF1A0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOC_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CEB10)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOC_OFFSET UNITYSDK_OFFSET(0x150CEAC0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECAST_OFFSET UNITYSDK_OFFSET(0x150CF490)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOC_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CF8C0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOC_OFFSET UNITYSDK_OFFSET(0x150CF460)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTEST_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CE9B0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTEST_OFFSET UNITYSDK_OFFSET(0x150CE980)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCAST_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CE9C0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCAST_OFFSET UNITYSDK_OFFSET(0x150CEFF0)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOC_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CF080)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOC_OFFSET UNITYSDK_OFFSET(0x150CF030)
#define UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECAST_OFFSET UNITYSDK_OFFSET(0x150CEC20)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CE900)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150CE8C0)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPBOX_OFFSET UNITYSDK_OFFSET(0x150CEE50)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CF190)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150CEE10)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULE_OFFSET UNITYSDK_OFFSET(0x150CEDA0)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CED40)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150CED10)
#define UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERE_OFFSET UNITYSDK_OFFSET(0x150CF930)
#define UNITYENGINE_PHYSICSSCENE_QUERY_BOXCAST_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CF760)
#define UNITYENGINE_PHYSICSSCENE_QUERY_BOXCAST_OFFSET UNITYSDK_OFFSET(0x150CF2C0)
#define UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECAST_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CF750)
#define UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECAST_OFFSET UNITYSDK_OFFSET(0x150CF5A0)
#define UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECAST_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CE910)
#define UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECAST_OFFSET UNITYSDK_OFFSET(0x150CED50)
#define UNITYENGINE_PHYSICSSCENE_RAYCAST_1_OFFSET UNITYSDK_OFFSET(0x150CF090)
#define UNITYENGINE_PHYSICSSCENE_RAYCAST_2_OFFSET UNITYSDK_OFFSET(0x150CF320)
#define UNITYENGINE_PHYSICSSCENE_RAYCAST_OFFSET UNITYSDK_OFFSET(0x150CEED0)
#define UNITYENGINE_PHYSICSSCENE_SPHERECAST_1_OFFSET UNITYSDK_OFFSET(0x150CF980)
#define UNITYENGINE_PHYSICSSCENE_SPHERECAST_OFFSET UNITYSDK_OFFSET(0x150CEB20)
#define UNITYENGINE_PHYSICSSCENE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x150CE7D0)

namespace UnityEngine
{
	inline static constexpr unsigned int PhysicsScene_TypeDefinitionIndex = 60410;

	struct alignas(4) PhysicsScene
	{
		::System::Int32 m_Handle; // 0x10

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Int32 OverlapBoxNonAlloc_Internal(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Int32 FA69CB9DC0515936, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Collider*>*, ::UnityEngine::Quaternion, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNAL_OFFSET))(F97BF22431CBB805, FDA3051A4860F5DD, A12E581E1D05AAB4, E85F03E480533AF4, F9F302CC8D487C44, FA69CB9DC0515936, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Boolean Query_SphereCast_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& A1E9FC52BB90CAF8, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3& EB43923D60F530A4, ::System::Single F4166908BE084656, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::System::Single, ::UnityEngine::Vector3&, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECAST_INJECTED_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, AD4685B9D31C01D3, EB43923D60F530A4, F4166908BE084656, F3BC171832EC0CB5, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Int32 Internal_BoxCastNonAlloc(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* FDA66FD7639380D5, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Single F4166908BE084656, ::System::Int32 FA69CB9DC0515936, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::UnityEngine::Quaternion, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTNONALLOC_OFFSET))(F97BF22431CBB805, FDA3051A4860F5DD, A12E581E1D05AAB4, EB43923D60F530A4, FDA66FD7639380D5, F9F302CC8D487C44, F4166908BE084656, FA69CB9DC0515936, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Boolean Internal_RaycastTest(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Ray A7F141E2602B4000, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Ray, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTEST_OFFSET))(F97BF22431CBB805, A7F141E2602B4000, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Boolean Internal_Raycast_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Ray& A7F141E2602B4000, ::System::Single F4166908BE084656, ::UnityEngine::RaycastHit& BA1AA1DEAD5785F4, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Ray&, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCAST_INJECTED_OFFSET))(F97BF22431CBB805, A7F141E2602B4000, F4166908BE084656, BA1AA1DEAD5785F4, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		::System::Int32 BoxCast(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::UnityEngine::Quaternion, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_BOXCAST_OFFSET))(this, FDA3051A4860F5DD, A12E581E1D05AAB4, EB43923D60F530A4, E85F03E480533AF4, F9F302CC8D487C44, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		/*
		static ::System::Int32 Internal_CapsuleCastNonAlloc(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 E9FAFB340516CF72, ::UnityEngine::Vector3 F21A17B177942AF7, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* FDA66FD7639380D5, ::System::Single F4166908BE084656, ::System::Int32 FA69CB9DC0515936, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOC_OFFSET))(F97BF22431CBB805, E9FAFB340516CF72, F21A17B177942AF7, AD4685B9D31C01D3, EB43923D60F530A4, FDA66FD7639380D5, F4166908BE084656, FA69CB9DC0515936, B207DE340E6708BE);
		}
		*/

		::System::Boolean SphereCast(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_SPHERECAST_OFFSET))(this, A1E9FC52BB90CAF8, AD4685B9D31C01D3, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		/*
		static ::System::Int32 OverlapSphereNonAlloc_Internal(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single AD4685B9D31C01D3, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNAL_OFFSET))(F97BF22431CBB805, E9B0D312D0999C8E, AD4685B9D31C01D3, E85F03E480533AF4, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Boolean Internal_SphereCast(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECAST_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, AD4685B9D31C01D3, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		::System::Int32 OverlapCapsule(::UnityEngine::Vector3 FF385C07574836AD, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::System::Single AD4685B9D31C01D3, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULE_OFFSET))(this, FF385C07574836AD, BD9A056EB1558CB0, AD4685B9D31C01D3, E85F03E480533AF4, A0B637322D792280, B207DE340E6708BE);
		}

		::System::Int32 OverlapBox(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Collider*>*, ::UnityEngine::Quaternion, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_OVERLAPBOX_OFFSET))(this, FDA3051A4860F5DD, A12E581E1D05AAB4, E85F03E480533AF4, F9F302CC8D487C44, A0B637322D792280, B207DE340E6708BE);
		}

		::System::Boolean Raycast(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_RAYCAST_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		/*
		static ::System::Int32 Internal_BoxCastNonAlloc_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& FDA3051A4860F5DD, ::UnityEngine::Vector3& A12E581E1D05AAB4, ::UnityEngine::Vector3& EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* FDA66FD7639380D5, ::UnityEngine::Quaternion& F9F302CC8D487C44, ::System::Single F4166908BE084656, ::System::Int32 FA69CB9DC0515936, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::UnityEngine::Quaternion&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCASTNONALLOC_INJECTED_OFFSET))(F97BF22431CBB805, FDA3051A4860F5DD, A12E581E1D05AAB4, EB43923D60F530A4, FDA66FD7639380D5, F9F302CC8D487C44, F4166908BE084656, FA69CB9DC0515936, B207DE340E6708BE);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Int32 Internal_SphereCastNonAlloc(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* FDA66FD7639380D5, ::System::Single F4166908BE084656, ::System::Int32 FA69CB9DC0515936, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOC_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, AD4685B9D31C01D3, EB43923D60F530A4, FDA66FD7639380D5, F4166908BE084656, FA69CB9DC0515936, B207DE340E6708BE);
		}
		*/

		::System::Boolean Raycast_1(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_RAYCAST_1_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		/*
		static ::System::Int32 OverlapCapsuleNonAlloc_Internal(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 FF385C07574836AD, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::System::Single AD4685B9D31C01D3, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNAL_OFFSET))(F97BF22431CBB805, FF385C07574836AD, BD9A056EB1558CB0, AD4685B9D31C01D3, E85F03E480533AF4, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Boolean Internal_BoxCast(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_BOXCAST_OFFSET))(F97BF22431CBB805, FDA3051A4860F5DD, A12E581E1D05AAB4, F9F302CC8D487C44, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Boolean Internal_RaycastTest_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Ray& A7F141E2602B4000, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Ray&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTTEST_INJECTED_OFFSET))(F97BF22431CBB805, A7F141E2602B4000, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Int32 Internal_CapsuleCastNonAlloc_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& E9FAFB340516CF72, ::UnityEngine::Vector3& F21A17B177942AF7, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3& EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* FDA66FD7639380D5, ::System::Single F4166908BE084656, ::System::Int32 FA69CB9DC0515936, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single, ::UnityEngine::Vector3&, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECASTNONALLOC_INJECTED_OFFSET))(F97BF22431CBB805, E9FAFB340516CF72, F21A17B177942AF7, AD4685B9D31C01D3, EB43923D60F530A4, FDA66FD7639380D5, F4166908BE084656, FA69CB9DC0515936, B207DE340E6708BE);
		}
		*/

		::System::Int32 Raycast_2(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* FDA66FD7639380D5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_RAYCAST_2_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, FDA66FD7639380D5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		/*
		static ::System::Boolean Internal_CapsuleCast(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_CAPSULECAST_OFFSET))(F97BF22431CBB805, BD9A056EB1558CB0, E4D70AB4AC3E401A, AD4685B9D31C01D3, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		::System::Boolean BoxCast_1(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::UnityEngine::Quaternion, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_BOXCAST_1_OFFSET))(this, FDA3051A4860F5DD, A12E581E1D05AAB4, EB43923D60F530A4, F3BC171832EC0CB5, F9F302CC8D487C44, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		/*
		static ::System::Boolean Query_CapsuleCast(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECAST_OFFSET))(F97BF22431CBB805, BD9A056EB1558CB0, E4D70AB4AC3E401A, AD4685B9D31C01D3, EB43923D60F530A4, F4166908BE084656, F3BC171832EC0CB5, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Boolean Query_BoxCast(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Single F4166908BE084656, ::UnityEngine::RaycastHit& F111B558762E94FF, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_QUERY_BOXCAST_OFFSET))(F97BF22431CBB805, FDA3051A4860F5DD, A12E581E1D05AAB4, EB43923D60F530A4, F9F302CC8D487C44, F4166908BE084656, F111B558762E94FF, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Int32 OverlapSphereNonAlloc_Internal_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::System::Single AD4685B9D31C01D3, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERENONALLOC_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, E9B0D312D0999C8E, AD4685B9D31C01D3, E85F03E480533AF4, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		::System::Boolean CapsuleCast(::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_CAPSULECAST_OFFSET))(this, BD9A056EB1558CB0, E4D70AB4AC3E401A, AD4685B9D31C01D3, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		/*
		static ::System::Boolean Query_BoxCast_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& FDA3051A4860F5DD, ::UnityEngine::Vector3& A12E581E1D05AAB4, ::UnityEngine::Vector3& EB43923D60F530A4, ::UnityEngine::Quaternion& F9F302CC8D487C44, ::System::Single F4166908BE084656, ::UnityEngine::RaycastHit& F111B558762E94FF, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_QUERY_BOXCAST_INJECTED_OFFSET))(F97BF22431CBB805, FDA3051A4860F5DD, A12E581E1D05AAB4, EB43923D60F530A4, F9F302CC8D487C44, F4166908BE084656, F111B558762E94FF, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Int32 OverlapBoxNonAlloc_Internal_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& FDA3051A4860F5DD, ::UnityEngine::Vector3& A12E581E1D05AAB4, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::UnityEngine::Quaternion& F9F302CC8D487C44, ::System::Int32 FA69CB9DC0515936, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::Il2CppArray<::UnityEngine::Collider*>*, ::UnityEngine::Quaternion&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_OVERLAPBOXNONALLOC_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, FDA3051A4860F5DD, A12E581E1D05AAB4, E85F03E480533AF4, F9F302CC8D487C44, FA69CB9DC0515936, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Boolean Query_CapsuleCast_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& BD9A056EB1558CB0, ::UnityEngine::Vector3& E4D70AB4AC3E401A, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3& EB43923D60F530A4, ::System::Single F4166908BE084656, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single, ::UnityEngine::Vector3&, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_QUERY_CAPSULECAST_INJECTED_OFFSET))(F97BF22431CBB805, BD9A056EB1558CB0, E4D70AB4AC3E401A, AD4685B9D31C01D3, EB43923D60F530A4, F4166908BE084656, F3BC171832EC0CB5, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Boolean Query_SphereCast(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_QUERY_SPHERECAST_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, AD4685B9D31C01D3, EB43923D60F530A4, F4166908BE084656, F3BC171832EC0CB5, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::PhysicsScene EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::PhysicsScene))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Int32 Internal_RaycastNonAlloc(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Ray A7F141E2602B4000, ::Il2CppArray<::UnityEngine::RaycastHit>* FDA66FD7639380D5, ::System::Single F4166908BE084656, ::System::Int32 FA69CB9DC0515936, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOC_OFFSET))(F97BF22431CBB805, A7F141E2602B4000, FDA66FD7639380D5, F4166908BE084656, FA69CB9DC0515936, B207DE340E6708BE);
		}
		*/

		::System::Boolean Equals_1(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 OverlapSphere(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single AD4685B9D31C01D3, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_OVERLAPSPHERE_OFFSET))(this, E9B0D312D0999C8E, AD4685B9D31C01D3, E85F03E480533AF4, A0B637322D792280, B207DE340E6708BE);
		}

		::System::Int32 SphereCast_1(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_SPHERECAST_1_OFFSET))(this, A1E9FC52BB90CAF8, AD4685B9D31C01D3, EB43923D60F530A4, E85F03E480533AF4, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		/*
		static ::System::Int32 Internal_SphereCastNonAlloc_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& A1E9FC52BB90CAF8, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3& EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* FDA66FD7639380D5, ::System::Single F4166908BE084656, ::System::Int32 FA69CB9DC0515936, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::System::Single, ::UnityEngine::Vector3&, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_SPHERECASTNONALLOC_INJECTED_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, AD4685B9D31C01D3, EB43923D60F530A4, FDA66FD7639380D5, F4166908BE084656, FA69CB9DC0515936, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Int32 Internal_RaycastNonAlloc_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Ray& A7F141E2602B4000, ::Il2CppArray<::UnityEngine::RaycastHit>* FDA66FD7639380D5, ::System::Single F4166908BE084656, ::System::Int32 FA69CB9DC0515936, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Ray&, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCASTNONALLOC_INJECTED_OFFSET))(F97BF22431CBB805, A7F141E2602B4000, FDA66FD7639380D5, F4166908BE084656, FA69CB9DC0515936, B207DE340E6708BE);
		}
		*/

		::System::Int32 CapsuleCast_1(::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_CAPSULECAST_1_OFFSET))(this, BD9A056EB1558CB0, E4D70AB4AC3E401A, AD4685B9D31C01D3, EB43923D60F530A4, E85F03E480533AF4, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		/*
		static ::System::Int32 OverlapCapsuleNonAlloc_Internal_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& FF385C07574836AD, ::UnityEngine::Vector3& BD9A056EB1558CB0, ::System::Single AD4685B9D31C01D3, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_OVERLAPCAPSULENONALLOC_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, FF385C07574836AD, BD9A056EB1558CB0, AD4685B9D31C01D3, E85F03E480533AF4, A0B637322D792280, B207DE340E6708BE);
		}
		*/

		/*
		static ::System::Boolean Internal_Raycast(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Ray A7F141E2602B4000, ::System::Single F4166908BE084656, ::UnityEngine::RaycastHit& BA1AA1DEAD5785F4, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Ray, ::System::Single, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE_INTERNAL_RAYCAST_OFFSET))(F97BF22431CBB805, A7F141E2602B4000, F4166908BE084656, BA1AA1DEAD5785F4, A0B637322D792280, B207DE340E6708BE);
		}
		*/
	};
}
