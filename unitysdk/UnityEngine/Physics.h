#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/ModifiableContactPair.h"
#include "unitysdk/UnityEngine/PhysicsScene.h"
#include "unitysdk/UnityEngine/QueryTriggerInteraction.h"
#include "unitysdk/UnityEngine/SimulationMode.h"
#include "unitysdk/UnityEngine/ContactPair.h"
#include "unitysdk/UnityEngine/ContactPairHeader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Collision; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class Physics_ContactEventDelegate; }

#define UNITYENGINE_PHYSICS_BOXCASTNONALLOC_OFFSET UNITYSDK_OFFSET(0x150D4000)
#define UNITYENGINE_PHYSICS_BOXCAST_OFFSET UNITYSDK_OFFSET(0x150D4590)
#define UNITYENGINE_PHYSICS_CAPSULECASTNONALLOC_OFFSET UNITYSDK_OFFSET(0x150D2A60)
#define UNITYENGINE_PHYSICS_CAPSULECAST_OFFSET UNITYSDK_OFFSET(0x150D1E40)
#define UNITYENGINE_PHYSICS_CHECKBOX_1_OFFSET UNITYSDK_OFFSET(0x150D4910)
#define UNITYENGINE_PHYSICS_CHECKBOX_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D57D0)
#define UNITYENGINE_PHYSICS_CHECKBOX_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150D59E0)
#define UNITYENGINE_PHYSICS_CHECKBOX_OFFSET UNITYSDK_OFFSET(0x150D4770)
#define UNITYENGINE_PHYSICS_CHECKCAPSULE_1_OFFSET UNITYSDK_OFFSET(0x150D7CE0)
#define UNITYENGINE_PHYSICS_CHECKCAPSULE_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D6120)
#define UNITYENGINE_PHYSICS_CHECKCAPSULE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150D39B0)
#define UNITYENGINE_PHYSICS_CHECKCAPSULE_OFFSET UNITYSDK_OFFSET(0x150D38D0)
#define UNITYENGINE_PHYSICS_CHECKSPHERE_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D1BE0)
#define UNITYENGINE_PHYSICS_CHECKSPHERE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150D2FB0)
#define UNITYENGINE_PHYSICS_CHECKSPHERE_OFFSET UNITYSDK_OFFSET(0x150D2F00)
#define UNITYENGINE_PHYSICS_COMPUTEPENETRATION_OFFSET UNITYSDK_OFFSET(0x150D50B0)
#define UNITYENGINE_PHYSICS_FETCHRESULTS_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D3FD0)
#define UNITYENGINE_PHYSICS_FETCHRESULTS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150D3FA0)
#define UNITYENGINE_PHYSICS_FETCHRESULTS_OFFSET UNITYSDK_OFFSET(0x150D3EE0)
#define UNITYENGINE_PHYSICS_GETBODYBYINSTANCEID_OFFSET UNITYSDK_OFFSET(0x150D8180)
#define UNITYENGINE_PHYSICS_GETCOLLIDERBYINSTANCEID_OFFSET UNITYSDK_OFFSET(0x150CFBB0)
#define UNITYENGINE_PHYSICS_GETCOLLISIONTOREPORT_OFFSET UNITYSDK_OFFSET(0x150D5BE0)
#define UNITYENGINE_PHYSICS_GETIGNORELAYERCOLLISION_OFFSET UNITYSDK_OFFSET(0x150D70B0)
#define UNITYENGINE_PHYSICS_GET_DEFAULTPHYSICSSCENE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D78A0)
#define UNITYENGINE_PHYSICS_GET_DEFAULTPHYSICSSCENE_OFFSET UNITYSDK_OFFSET(0x150D1390)
#define UNITYENGINE_PHYSICS_GET_GRAVITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D1A80)
#define UNITYENGINE_PHYSICS_GET_GRAVITY_OFFSET UNITYSDK_OFFSET(0x150D1A20)
#define UNITYENGINE_PHYSICS_GET_INVOKECOLLISIONCALLBACKS_OFFSET UNITYSDK_OFFSET(0x150D5A50)
#define UNITYENGINE_PHYSICS_GET_QUERIESHITBACKFACES_OFFSET UNITYSDK_OFFSET(0x150D4760)
#define UNITYENGINE_PHYSICS_GET_REUSECOLLISIONCALLBACKS_OFFSET UNITYSDK_OFFSET(0x150D2030)
#define UNITYENGINE_PHYSICS_GET_SIMULATIONMODE_OFFSET UNITYSDK_OFFSET(0x150D2A20)
#define UNITYENGINE_PHYSICS_INTERNAL_RAYCASTALL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D3FF0)
#define UNITYENGINE_PHYSICS_INTERNAL_RAYCASTALL_OFFSET UNITYSDK_OFFSET(0x150D4D80)
#define UNITYENGINE_PHYSICS_LINECAST_1_OFFSET UNITYSDK_OFFSET(0x150D4150)
#define UNITYENGINE_PHYSICS_LINECAST_2_OFFSET UNITYSDK_OFFSET(0x150D3A90)
#define UNITYENGINE_PHYSICS_LINECAST_3_OFFSET UNITYSDK_OFFSET(0x150D41B0)
#define UNITYENGINE_PHYSICS_LINECAST_OFFSET UNITYSDK_OFFSET(0x150D3A20)
#define UNITYENGINE_PHYSICS_ONSCENECONTACTMODIFY_OFFSET UNITYSDK_OFFSET(0x150D3190)
#define UNITYENGINE_PHYSICS_ONSCENECONTACT_OFFSET UNITYSDK_OFFSET(0x150D76B0)
#define UNITYENGINE_PHYSICS_OVERLAPBOXNONALLOC_1_OFFSET UNITYSDK_OFFSET(0x150D57E0)
#define UNITYENGINE_PHYSICS_OVERLAPBOXNONALLOC_OFFSET UNITYSDK_OFFSET(0x150D2510)
#define UNITYENGINE_PHYSICS_OVERLAPBOX_1_OFFSET UNITYSDK_OFFSET(0x150D56F0)
#define UNITYENGINE_PHYSICS_OVERLAPBOX_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D5540)
#define UNITYENGINE_PHYSICS_OVERLAPBOX_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150D54D0)
#define UNITYENGINE_PHYSICS_OVERLAPBOX_OFFSET UNITYSDK_OFFSET(0x150D5550)
#define UNITYENGINE_PHYSICS_OVERLAPCAPSULENONALLOC_1_OFFSET UNITYSDK_OFFSET(0x150D3380)
#define UNITYENGINE_PHYSICS_OVERLAPCAPSULENONALLOC_OFFSET UNITYSDK_OFFSET(0x150D3220)
#define UNITYENGINE_PHYSICS_OVERLAPCAPSULE_1_OFFSET UNITYSDK_OFFSET(0x150D1D60)
#define UNITYENGINE_PHYSICS_OVERLAPCAPSULE_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D4750)
#define UNITYENGINE_PHYSICS_OVERLAPCAPSULE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150D2E80)
#define UNITYENGINE_PHYSICS_OVERLAPCAPSULE_OFFSET UNITYSDK_OFFSET(0x150D1BF0)
#define UNITYENGINE_PHYSICS_OVERLAPSPHERENONALLOC_1_OFFSET UNITYSDK_OFFSET(0x150D3540)
#define UNITYENGINE_PHYSICS_OVERLAPSPHERENONALLOC_OFFSET UNITYSDK_OFFSET(0x150D3450)
#define UNITYENGINE_PHYSICS_OVERLAPSPHERE_1_OFFSET UNITYSDK_OFFSET(0x150D53D0)
#define UNITYENGINE_PHYSICS_OVERLAPSPHERE_2_OFFSET UNITYSDK_OFFSET(0x150D5320)
#define UNITYENGINE_PHYSICS_OVERLAPSPHERE_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D27C0)
#define UNITYENGINE_PHYSICS_OVERLAPSPHERE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150D2760)
#define UNITYENGINE_PHYSICS_OVERLAPSPHERE_OFFSET UNITYSDK_OFFSET(0x150D5220)
#define UNITYENGINE_PHYSICS_QUERY_COMPUTEPENETRATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D24F0)
#define UNITYENGINE_PHYSICS_QUERY_COMPUTEPENETRATION_OFFSET UNITYSDK_OFFSET(0x150D24A0)
#define UNITYENGINE_PHYSICS_RAYCASTALL_1_OFFSET UNITYSDK_OFFSET(0x150D44A0)
#define UNITYENGINE_PHYSICS_RAYCASTALL_2_OFFSET UNITYSDK_OFFSET(0x150D4520)
#define UNITYENGINE_PHYSICS_RAYCASTALL_3_OFFSET UNITYSDK_OFFSET(0x150D49F0)
#define UNITYENGINE_PHYSICS_RAYCASTALL_4_OFFSET UNITYSDK_OFFSET(0x150D20B0)
#define UNITYENGINE_PHYSICS_RAYCASTALL_5_OFFSET UNITYSDK_OFFSET(0x150D60B0)
#define UNITYENGINE_PHYSICS_RAYCASTALL_6_OFFSET UNITYSDK_OFFSET(0x150D7040)
#define UNITYENGINE_PHYSICS_RAYCASTALL_7_OFFSET UNITYSDK_OFFSET(0x150D73C0)
#define UNITYENGINE_PHYSICS_RAYCASTALL_OFFSET UNITYSDK_OFFSET(0x150D2040)
#define UNITYENGINE_PHYSICS_RAYCASTNONALLOC_1_OFFSET UNITYSDK_OFFSET(0x150D2D00)
#define UNITYENGINE_PHYSICS_RAYCASTNONALLOC_2_OFFSET UNITYSDK_OFFSET(0x150D4DE0)
#define UNITYENGINE_PHYSICS_RAYCASTNONALLOC_3_OFFSET UNITYSDK_OFFSET(0x150D5A60)
#define UNITYENGINE_PHYSICS_RAYCASTNONALLOC_4_OFFSET UNITYSDK_OFFSET(0x150D70C0)
#define UNITYENGINE_PHYSICS_RAYCASTNONALLOC_5_OFFSET UNITYSDK_OFFSET(0x150D7240)
#define UNITYENGINE_PHYSICS_RAYCASTNONALLOC_6_OFFSET UNITYSDK_OFFSET(0x150D78B0)
#define UNITYENGINE_PHYSICS_RAYCASTNONALLOC_7_OFFSET UNITYSDK_OFFSET(0x150D7E50)
#define UNITYENGINE_PHYSICS_RAYCASTNONALLOC_OFFSET UNITYSDK_OFFSET(0x150D22B0)
#define UNITYENGINE_PHYSICS_RAYCAST_10_OFFSET UNITYSDK_OFFSET(0x150D5960)
#define UNITYENGINE_PHYSICS_RAYCAST_11_OFFSET UNITYSDK_OFFSET(0x150D5E40)
#define UNITYENGINE_PHYSICS_RAYCAST_12_OFFSET UNITYSDK_OFFSET(0x150D6EC0)
#define UNITYENGINE_PHYSICS_RAYCAST_13_OFFSET UNITYSDK_OFFSET(0x150D7440)
#define UNITYENGINE_PHYSICS_RAYCAST_14_OFFSET UNITYSDK_OFFSET(0x150D7A30)
#define UNITYENGINE_PHYSICS_RAYCAST_15_OFFSET UNITYSDK_OFFSET(0x150D7B90)
#define UNITYENGINE_PHYSICS_RAYCAST_1_OFFSET UNITYSDK_OFFSET(0x150D25E0)
#define UNITYENGINE_PHYSICS_RAYCAST_2_OFFSET UNITYSDK_OFFSET(0x150D27D0)
#define UNITYENGINE_PHYSICS_RAYCAST_3_OFFSET UNITYSDK_OFFSET(0x150D2BB0)
#define UNITYENGINE_PHYSICS_RAYCAST_4_OFFSET UNITYSDK_OFFSET(0x150D3010)
#define UNITYENGINE_PHYSICS_RAYCAST_5_OFFSET UNITYSDK_OFFSET(0x150D35F0)
#define UNITYENGINE_PHYSICS_RAYCAST_6_OFFSET UNITYSDK_OFFSET(0x150D3780)
#define UNITYENGINE_PHYSICS_RAYCAST_7_OFFSET UNITYSDK_OFFSET(0x150D3C40)
#define UNITYENGINE_PHYSICS_RAYCAST_8_OFFSET UNITYSDK_OFFSET(0x150D3D90)
#define UNITYENGINE_PHYSICS_RAYCAST_9_OFFSET UNITYSDK_OFFSET(0x150D4330)
#define UNITYENGINE_PHYSICS_RAYCAST_OFFSET UNITYSDK_OFFSET(0x150D1A90)
#define UNITYENGINE_PHYSICS_REPORTCONTACTS_OFFSET UNITYSDK_OFFSET(0x150D6130)
#define UNITYENGINE_PHYSICS_SENDONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0x150D6EB0)
#define UNITYENGINE_PHYSICS_SENDONCOLLISIONEXIT_OFFSET UNITYSDK_OFFSET(0x150D5210)
#define UNITYENGINE_PHYSICS_SENDONCOLLISIONSTAY_OFFSET UNITYSDK_OFFSET(0x150D2490)
#define UNITYENGINE_PHYSICS_SET_QUERIESHITBACKFACES_OFFSET UNITYSDK_OFFSET(0x150D76A0)
#define UNITYENGINE_PHYSICS_SET_SIMULATIONMODE_OFFSET UNITYSDK_OFFSET(0x150D4740)
#define UNITYENGINE_PHYSICS_SIMULATEFINISH_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D2EF0)
#define UNITYENGINE_PHYSICS_SIMULATEFINISH_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150D2A30)
#define UNITYENGINE_PHYSICS_SIMULATEFINISH_OFFSET UNITYSDK_OFFSET(0x150D2960)
#define UNITYENGINE_PHYSICS_SIMULATESTART_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D2020)
#define UNITYENGINE_PHYSICS_SIMULATESTART_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150D1FE0)
#define UNITYENGINE_PHYSICS_SIMULATESTART_OFFSET UNITYSDK_OFFSET(0x150D75C0)
#define UNITYENGINE_PHYSICS_SIMULATE_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150D2500)
#define UNITYENGINE_PHYSICS_SIMULATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150D4F60)
#define UNITYENGINE_PHYSICS_SIMULATE_OFFSET UNITYSDK_OFFSET(0x150D4FA0)
#define UNITYENGINE_PHYSICS_SPHERECASTNONALLOC_1_OFFSET UNITYSDK_OFFSET(0x150D7FE0)
#define UNITYENGINE_PHYSICS_SPHERECASTNONALLOC_OFFSET UNITYSDK_OFFSET(0x150D5F90)
#define UNITYENGINE_PHYSICS_SPHERECAST_1_OFFSET UNITYSDK_OFFSET(0x150D4C20)
#define UNITYENGINE_PHYSICS_SPHERECAST_OFFSET UNITYSDK_OFFSET(0x150D4A60)
#define UNITYENGINE_PHYSICS_SYNCTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x150D3FE0)
#define UNITYENGINE_PHYSICS__CCTOR_OFFSET UNITYSDK_OFFSET(0x150D2420)

namespace UnityEngine
{
	inline static constexpr unsigned int Physics_TypeDefinitionIndex = 60428;

	class Physics : public ::System::Object
	{
	public:
		static ::UnityEngine::Physics_ContactEventDelegate** StaticGet_ContactEvent()
		{
			return (::UnityEngine::Physics_ContactEventDelegate**)Il2CppClass::FromTypeDefinitionIndex(Physics_TypeDefinitionIndex)->GetStaticField(0x2A6A0, 2);
		}
		static ::System::Action_2<::UnityEngine::PhysicsScene, ::Unity::Collections::NativeArray_1<::UnityEngine::ModifiableContactPair>>** StaticGet_ContactModifyEventCCD()
		{
			return (::System::Action_2<::UnityEngine::PhysicsScene, ::Unity::Collections::NativeArray_1<::UnityEngine::ModifiableContactPair>>**)Il2CppClass::FromTypeDefinitionIndex(Physics_TypeDefinitionIndex)->GetStaticField(0x2A6A8, 2);
		}
		static ::System::Action_2<::UnityEngine::PhysicsScene, ::Unity::Collections::NativeArray_1<::UnityEngine::ModifiableContactPair>>** StaticGet_ContactModifyEvent()
		{
			return (::System::Action_2<::UnityEngine::PhysicsScene, ::Unity::Collections::NativeArray_1<::UnityEngine::ModifiableContactPair>>**)Il2CppClass::FromTypeDefinitionIndex(Physics_TypeDefinitionIndex)->GetStaticField(0x2A6B0, 2);
		}
		static ::UnityEngine::Collision** StaticGet_s_ReusableCollision()
		{
			return (::UnityEngine::Collision**)Il2CppClass::FromTypeDefinitionIndex(Physics_TypeDefinitionIndex)->GetStaticField(0x2A6B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Vector3 get_gravity()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_GET_GRAVITY_OFFSET))();
		}

		static ::System::Boolean Raycast(::UnityEngine::Ray A7F141E2602B4000, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Ray, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_OFFSET))(A7F141E2602B4000, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Boolean CheckSphere_Internal_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CHECKSPHERE_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, E9B0D312D0999C8E, AD4685B9D31C01D3, A0B637322D792280, B207DE340E6708BE);
		}

		static ::Il2CppArray<::UnityEngine::Collider*>* OverlapCapsule(::UnityEngine::Vector3 FF385C07574836AD, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280)
		{
			return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPCAPSULE_OFFSET))(FF385C07574836AD, BD9A056EB1558CB0, AD4685B9D31C01D3, A0B637322D792280);
		}

		static ::System::Boolean CapsuleCast(::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CAPSULECAST_OFFSET))(BD9A056EB1558CB0, E4D70AB4AC3E401A, AD4685B9D31C01D3, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Void SimulateStart_Internal(::UnityEngine::PhysicsScene F97BF22431CBB805, ::System::Single A1201F449943CDAB)
		{
			return ((::System::Void(*)(::UnityEngine::PhysicsScene, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SIMULATESTART_INTERNAL_OFFSET))(F97BF22431CBB805, A1201F449943CDAB);
		}

		static ::System::Boolean get_reuseCollisionCallbacks()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_GET_REUSECOLLISIONCALLBACKS_OFFSET))();
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit>* RaycastAll(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit>*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTALL_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F4166908BE084656, A0B637322D792280);
		}

		static ::System::Int32 RaycastNonAlloc(::UnityEngine::Ray A7F141E2602B4000, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4)
		{
			return ((::System::Int32(*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::RaycastHit>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTNONALLOC_OFFSET))(A7F141E2602B4000, E85F03E480533AF4);
		}

		static ::System::Void SendOnCollisionStay(::UnityEngine::Component* E840D415314A6831, ::UnityEngine::Collision* B48FC2064B70FB09)
		{
			return ((::System::Void(*)(::UnityEngine::Component*, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SENDONCOLLISIONSTAY_OFFSET))(E840D415314A6831, B48FC2064B70FB09);
		}

		static ::System::Boolean Query_ComputePenetration(::UnityEngine::Collider* B43A01CDC4075D6A, ::UnityEngine::Vector3 FFD9869BA6A3DA50, ::UnityEngine::Quaternion FFC422AC9F660A43, ::UnityEngine::Collider* A71D74AF1AB8DE33, ::UnityEngine::Vector3 B6E4E20462D37EA9, ::UnityEngine::Quaternion F14AEBA5E3E59AE5, ::UnityEngine::Vector3& EB43923D60F530A4, ::System::Single& A304563C19C0F5A9)
		{
			return ((::System::Boolean(*)(::UnityEngine::Collider*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Collider*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_QUERY_COMPUTEPENETRATION_OFFSET))(B43A01CDC4075D6A, FFD9869BA6A3DA50, FFC422AC9F660A43, A71D74AF1AB8DE33, B6E4E20462D37EA9, F14AEBA5E3E59AE5, EB43923D60F530A4, A304563C19C0F5A9);
		}

		static ::System::Void Simulate_Internal_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::System::Single A1201F449943CDAB)
		{
			return ((::System::Void(*)(::UnityEngine::PhysicsScene&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SIMULATE_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, A1201F449943CDAB);
		}

		static ::System::Int32 OverlapBoxNonAlloc(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Int32 FA69CB9DC0515936, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Collider*>*, ::UnityEngine::Quaternion, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPBOXNONALLOC_OFFSET))(FDA3051A4860F5DD, A12E581E1D05AAB4, E85F03E480533AF4, F9F302CC8D487C44, FA69CB9DC0515936, B207DE340E6708BE);
		}

		static ::System::Boolean Raycast_1(::UnityEngine::Ray A7F141E2602B4000, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656)
		{
			return ((::System::Boolean(*)(::UnityEngine::Ray, ::UnityEngine::RaycastHit&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_1_OFFSET))(A7F141E2602B4000, F3BC171832EC0CB5, F4166908BE084656);
		}

		static ::Il2CppArray<::UnityEngine::Collider*>* OverlapSphere_Internal(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPSPHERE_INTERNAL_OFFSET))(F97BF22431CBB805, E9B0D312D0999C8E, AD4685B9D31C01D3, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Boolean Raycast_2(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_2_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Void SimulateFinish()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SIMULATEFINISH_OFFSET))();
		}

		static ::System::Int32 CapsuleCastNonAlloc(::UnityEngine::Vector3 BD9A056EB1558CB0, ::UnityEngine::Vector3 E4D70AB4AC3E401A, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CAPSULECASTNONALLOC_OFFSET))(BD9A056EB1558CB0, E4D70AB4AC3E401A, AD4685B9D31C01D3, EB43923D60F530A4, E85F03E480533AF4, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Boolean Raycast_3(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_3_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4);
		}

		static ::System::Boolean Query_ComputePenetration_Injected(::UnityEngine::Collider* B43A01CDC4075D6A, ::UnityEngine::Vector3& FFD9869BA6A3DA50, ::UnityEngine::Quaternion& FFC422AC9F660A43, ::UnityEngine::Collider* A71D74AF1AB8DE33, ::UnityEngine::Vector3& B6E4E20462D37EA9, ::UnityEngine::Quaternion& F14AEBA5E3E59AE5, ::UnityEngine::Vector3& EB43923D60F530A4, ::System::Single& A304563C19C0F5A9)
		{
			return ((::System::Boolean(*)(::UnityEngine::Collider*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Collider*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_QUERY_COMPUTEPENETRATION_INJECTED_OFFSET))(B43A01CDC4075D6A, FFD9869BA6A3DA50, FFC422AC9F660A43, A71D74AF1AB8DE33, B6E4E20462D37EA9, F14AEBA5E3E59AE5, EB43923D60F530A4, A304563C19C0F5A9);
		}

		static ::System::Int32 RaycastNonAlloc_1(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTNONALLOC_1_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, E85F03E480533AF4);
		}

		static ::Il2CppArray<::UnityEngine::Collider*>* OverlapCapsule_1(::UnityEngine::Vector3 FF385C07574836AD, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPCAPSULE_1_OFFSET))(FF385C07574836AD, BD9A056EB1558CB0, AD4685B9D31C01D3, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Void SimulateFinish_Internal_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805)
		{
			return ((::System::Void(*)(::UnityEngine::PhysicsScene&))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SIMULATEFINISH_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805);
		}

		static ::System::Boolean CheckSphere(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CHECKSPHERE_OFFSET))(E9B0D312D0999C8E, AD4685B9D31C01D3, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Void SimulateFinish_Internal(::UnityEngine::PhysicsScene F97BF22431CBB805)
		{
			return ((::System::Void(*)(::UnityEngine::PhysicsScene))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SIMULATEFINISH_INTERNAL_OFFSET))(F97BF22431CBB805);
		}

		static ::System::Boolean Raycast_4(::UnityEngine::Ray A7F141E2602B4000, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Ray, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_4_OFFSET))(A7F141E2602B4000, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Void OnSceneContactModify(::UnityEngine::PhysicsScene E15E6FFE3340D730, ::System::IntPtr BB05D173188559F3, ::System::Int32 A8641AFB2F850245, ::System::Boolean B324032249182BFA)
		{
			return ((::System::Void(*)(::UnityEngine::PhysicsScene, ::System::IntPtr, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_ONSCENECONTACTMODIFY_OFFSET))(E15E6FFE3340D730, BB05D173188559F3, A8641AFB2F850245, B324032249182BFA);
		}

		static ::System::Int32 OverlapCapsuleNonAlloc(::UnityEngine::Vector3 FF385C07574836AD, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::System::Single AD4685B9D31C01D3, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPCAPSULENONALLOC_OFFSET))(FF385C07574836AD, BD9A056EB1558CB0, AD4685B9D31C01D3, E85F03E480533AF4, A0B637322D792280);
		}

		static ::System::Int32 OverlapSphereNonAlloc(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single AD4685B9D31C01D3, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPSPHERENONALLOC_OFFSET))(E9B0D312D0999C8E, AD4685B9D31C01D3, E85F03E480533AF4, A0B637322D792280);
		}

		static ::System::Boolean Raycast_5(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_5_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280);
		}

		static ::System::Boolean Raycast_6(::UnityEngine::Ray A7F141E2602B4000, ::System::Single F4166908BE084656)
		{
			return ((::System::Boolean(*)(::UnityEngine::Ray, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_6_OFFSET))(A7F141E2602B4000, F4166908BE084656);
		}

		static ::System::Int32 OverlapSphereNonAlloc_1(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single AD4685B9D31C01D3, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPSPHERENONALLOC_1_OFFSET))(E9B0D312D0999C8E, AD4685B9D31C01D3, E85F03E480533AF4, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Boolean CheckCapsule(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CHECKCAPSULE_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, AD4685B9D31C01D3, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Int32 OverlapCapsuleNonAlloc_1(::UnityEngine::Vector3 FF385C07574836AD, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::System::Single AD4685B9D31C01D3, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::Il2CppArray<::UnityEngine::Collider*>*, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPCAPSULENONALLOC_1_OFFSET))(FF385C07574836AD, BD9A056EB1558CB0, AD4685B9D31C01D3, E85F03E480533AF4, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Boolean Linecast(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_LINECAST_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, F3BC171832EC0CB5, A0B637322D792280);
		}

		static ::System::Boolean Raycast_7(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_7_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F4166908BE084656, A0B637322D792280);
		}

		static ::System::Boolean Raycast_8(::UnityEngine::Ray A7F141E2602B4000)
		{
			return ((::System::Boolean(*)(::UnityEngine::Ray))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_8_OFFSET))(A7F141E2602B4000);
		}

		static ::System::Void FetchResults()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_FETCHRESULTS_OFFSET))();
		}

		static ::System::Void FetchResults_Internal(::UnityEngine::PhysicsScene F97BF22431CBB805)
		{
			return ((::System::Void(*)(::UnityEngine::PhysicsScene))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_FETCHRESULTS_INTERNAL_OFFSET))(F97BF22431CBB805);
		}

		static ::System::Void SyncTransforms()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SYNCTRANSFORMS_OFFSET))();
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit>* Internal_RaycastAll_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Ray& A7F141E2602B4000, ::System::Single F4166908BE084656, ::System::Int32 FA69CB9DC0515936, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit>*(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Ray&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_INTERNAL_RAYCASTALL_INJECTED_OFFSET))(F97BF22431CBB805, A7F141E2602B4000, F4166908BE084656, FA69CB9DC0515936, B207DE340E6708BE);
		}

		static ::UnityEngine::SimulationMode get_simulationMode()
		{
			return ((::UnityEngine::SimulationMode(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_GET_SIMULATIONMODE_OFFSET))();
		}

		static ::System::Int32 BoxCastNonAlloc(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::UnityEngine::Quaternion, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_BOXCASTNONALLOC_OFFSET))(FDA3051A4860F5DD, A12E581E1D05AAB4, EB43923D60F530A4, E85F03E480533AF4, F9F302CC8D487C44, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Boolean Linecast_1(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_LINECAST_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, A0B637322D792280);
		}

		static ::UnityEngine::Collider* GetColliderByInstanceID(::System::Int32 EA0E01588DCFF196)
		{
			return ((::UnityEngine::Collider*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_GETCOLLIDERBYINSTANCEID_OFFSET))(EA0E01588DCFF196);
		}

		static ::System::Boolean Raycast_9(::UnityEngine::Ray A7F141E2602B4000, ::UnityEngine::RaycastHit& F3BC171832EC0CB5)
		{
			return ((::System::Boolean(*)(::UnityEngine::Ray, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_9_OFFSET))(A7F141E2602B4000, F3BC171832EC0CB5);
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit>* RaycastAll_1(::UnityEngine::Ray A7F141E2602B4000, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit>*(*)(::UnityEngine::Ray, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTALL_1_OFFSET))(A7F141E2602B4000, F4166908BE084656, A0B637322D792280);
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit>* RaycastAll_2(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit>*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTALL_2_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F4166908BE084656);
		}

		static ::System::Boolean BoxCast(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::UnityEngine::Quaternion, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_BOXCAST_OFFSET))(FDA3051A4860F5DD, A12E581E1D05AAB4, EB43923D60F530A4, F3BC171832EC0CB5, F9F302CC8D487C44, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Void set_simulationMode(::UnityEngine::SimulationMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::SimulationMode))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SET_SIMULATIONMODE_OFFSET))(E195662459BB85EA);
		}

		static ::Il2CppArray<::UnityEngine::Collider*>* OverlapCapsule_Internal_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& FF385C07574836AD, ::UnityEngine::Vector3& BD9A056EB1558CB0, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPCAPSULE_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, FF385C07574836AD, BD9A056EB1558CB0, AD4685B9D31C01D3, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Boolean get_queriesHitBackfaces()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_GET_QUERIESHITBACKFACES_OFFSET))();
		}

		static ::System::Boolean CheckBox(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CHECKBOX_OFFSET))(FDA3051A4860F5DD, A12E581E1D05AAB4, F9F302CC8D487C44, A0B637322D792280);
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit>* RaycastAll_3(::UnityEngine::Ray A7F141E2602B4000, ::System::Single F4166908BE084656)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit>*(*)(::UnityEngine::Ray, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTALL_3_OFFSET))(A7F141E2602B4000, F4166908BE084656);
		}

		static ::System::Boolean SphereCast(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SPHERECAST_OFFSET))(A1E9FC52BB90CAF8, AD4685B9D31C01D3, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280);
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit>* RaycastAll_4(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit>*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTALL_4_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Int32 RaycastNonAlloc_2(::UnityEngine::Ray A7F141E2602B4000, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Int32(*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTNONALLOC_2_OFFSET))(A7F141E2602B4000, E85F03E480533AF4, F4166908BE084656, A0B637322D792280);
		}

		static ::System::Void Simulate_Internal(::UnityEngine::PhysicsScene F97BF22431CBB805, ::System::Single A1201F449943CDAB)
		{
			return ((::System::Void(*)(::UnityEngine::PhysicsScene, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SIMULATE_INTERNAL_OFFSET))(F97BF22431CBB805, A1201F449943CDAB);
		}

		static ::System::Void Simulate(::System::Single A1201F449943CDAB)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SIMULATE_OFFSET))(A1201F449943CDAB);
		}

		static ::System::Void get_gravity_Injected(::UnityEngine::Vector3& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_GET_GRAVITY_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Boolean ComputePenetration(::UnityEngine::Collider* B43A01CDC4075D6A, ::UnityEngine::Vector3 FFD9869BA6A3DA50, ::UnityEngine::Quaternion FFC422AC9F660A43, ::UnityEngine::Collider* A71D74AF1AB8DE33, ::UnityEngine::Vector3 B6E4E20462D37EA9, ::UnityEngine::Quaternion F14AEBA5E3E59AE5, ::UnityEngine::Vector3& EB43923D60F530A4, ::System::Single& A304563C19C0F5A9)
		{
			return ((::System::Boolean(*)(::UnityEngine::Collider*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Collider*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_COMPUTEPENETRATION_OFFSET))(B43A01CDC4075D6A, FFD9869BA6A3DA50, FFC422AC9F660A43, A71D74AF1AB8DE33, B6E4E20462D37EA9, F14AEBA5E3E59AE5, EB43923D60F530A4, A304563C19C0F5A9);
		}

		static ::System::Void SendOnCollisionExit(::UnityEngine::Component* E840D415314A6831, ::UnityEngine::Collision* B48FC2064B70FB09)
		{
			return ((::System::Void(*)(::UnityEngine::Component*, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SENDONCOLLISIONEXIT_OFFSET))(E840D415314A6831, B48FC2064B70FB09);
		}

		static ::Il2CppArray<::UnityEngine::Collider*>* OverlapSphere(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single AD4685B9D31C01D3)
		{
			return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPSPHERE_OFFSET))(E9B0D312D0999C8E, AD4685B9D31C01D3);
		}

		static ::Il2CppArray<::UnityEngine::Collider*>* OverlapSphere_1(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280)
		{
			return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPSPHERE_1_OFFSET))(E9B0D312D0999C8E, AD4685B9D31C01D3, A0B637322D792280);
		}

		static ::System::Boolean SphereCast_1(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SPHERECAST_1_OFFSET))(A1E9FC52BB90CAF8, AD4685B9D31C01D3, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		static ::Il2CppArray<::UnityEngine::Collider*>* OverlapBox_Internal(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPBOX_INTERNAL_OFFSET))(F97BF22431CBB805, FDA3051A4860F5DD, A12E581E1D05AAB4, F9F302CC8D487C44, A0B637322D792280, B207DE340E6708BE);
		}

		static ::Il2CppArray<::UnityEngine::Collider*>* OverlapBox(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Int32 A0B637322D792280)
		{
			return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPBOX_OFFSET))(FDA3051A4860F5DD, A12E581E1D05AAB4, F9F302CC8D487C44, A0B637322D792280);
		}

		static ::System::Boolean CheckBox_Internal_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& FDA3051A4860F5DD, ::UnityEngine::Vector3& A12E581E1D05AAB4, ::UnityEngine::Quaternion& F9F302CC8D487C44, ::System::Int32 B37B5EE52465AAA4, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CHECKBOX_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, FDA3051A4860F5DD, A12E581E1D05AAB4, F9F302CC8D487C44, B37B5EE52465AAA4, B207DE340E6708BE);
		}

		static ::System::Int32 OverlapBoxNonAlloc_1(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::Il2CppArray<::UnityEngine::Collider*>* E85F03E480533AF4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Int32 FA69CB9DC0515936)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::Collider*>*, ::UnityEngine::Quaternion, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPBOXNONALLOC_1_OFFSET))(FDA3051A4860F5DD, A12E581E1D05AAB4, E85F03E480533AF4, F9F302CC8D487C44, FA69CB9DC0515936);
		}

		static ::System::Boolean Raycast_10(::UnityEngine::Ray A7F141E2602B4000, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Boolean(*)(::UnityEngine::Ray, ::UnityEngine::RaycastHit&, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_10_OFFSET))(A7F141E2602B4000, F3BC171832EC0CB5, F4166908BE084656, A0B637322D792280);
		}

		static ::System::Boolean CheckBox_Internal(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Int32 B37B5EE52465AAA4, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CHECKBOX_INTERNAL_OFFSET))(F97BF22431CBB805, FDA3051A4860F5DD, A12E581E1D05AAB4, F9F302CC8D487C44, B37B5EE52465AAA4, B207DE340E6708BE);
		}

		static ::System::Boolean get_invokeCollisionCallbacks()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_GET_INVOKECOLLISIONCALLBACKS_OFFSET))();
		}

		static ::Il2CppArray<::UnityEngine::Collider*>* OverlapCapsule_Internal(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 FF385C07574836AD, ::UnityEngine::Vector3 BD9A056EB1558CB0, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPCAPSULE_INTERNAL_OFFSET))(F97BF22431CBB805, FF385C07574836AD, BD9A056EB1558CB0, AD4685B9D31C01D3, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Int32 RaycastNonAlloc_3(::UnityEngine::Ray A7F141E2602B4000, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4, ::System::Single F4166908BE084656)
		{
			return ((::System::Int32(*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTNONALLOC_3_OFFSET))(A7F141E2602B4000, E85F03E480533AF4, F4166908BE084656);
		}

		static ::Il2CppArray<::UnityEngine::Collider*>* OverlapBox_Internal_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& FDA3051A4860F5DD, ::UnityEngine::Vector3& A12E581E1D05AAB4, ::UnityEngine::Quaternion& F9F302CC8D487C44, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPBOX_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, FDA3051A4860F5DD, A12E581E1D05AAB4, F9F302CC8D487C44, A0B637322D792280, B207DE340E6708BE);
		}

		static ::UnityEngine::Collision* GetCollisionToReport(::UnityEngine::ContactPairHeader& B22A9B375458F451, ::UnityEngine::ContactPair& B5F796F7A9D66D82, ::System::Boolean AEAB0E6F2DE4B78A)
		{
			return ((::UnityEngine::Collision*(*)(::UnityEngine::ContactPairHeader&, ::UnityEngine::ContactPair&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_GETCOLLISIONTOREPORT_OFFSET))(B22A9B375458F451, B5F796F7A9D66D82, AEAB0E6F2DE4B78A);
		}

		static ::System::Boolean Raycast_11(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_11_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F4166908BE084656);
		}

		static ::Il2CppArray<::UnityEngine::Collider*>* OverlapBox_1(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPBOX_1_OFFSET))(FDA3051A4860F5DD, A12E581E1D05AAB4, F9F302CC8D487C44, A0B637322D792280, B207DE340E6708BE);
		}

		static ::Il2CppArray<::UnityEngine::Collider*>* OverlapSphere_2(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPSPHERE_2_OFFSET))(E9B0D312D0999C8E, AD4685B9D31C01D3, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Int32 SphereCastNonAlloc(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SPHERECASTNONALLOC_OFFSET))(A1E9FC52BB90CAF8, AD4685B9D31C01D3, EB43923D60F530A4, E85F03E480533AF4, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit>* RaycastAll_5(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit>*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTALL_5_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4);
		}

		static ::Il2CppArray<::UnityEngine::Collider*>* OverlapSphere_Internal_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::Il2CppArray<::UnityEngine::Collider*>*(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_OVERLAPSPHERE_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, E9B0D312D0999C8E, AD4685B9D31C01D3, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Boolean CheckCapsule_Internal(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CHECKCAPSULE_INTERNAL_OFFSET))(F97BF22431CBB805, BE821AEA28752116, E45CE7A56D9DD493, AD4685B9D31C01D3, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Boolean CheckSphere_Internal(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CHECKSPHERE_INTERNAL_OFFSET))(F97BF22431CBB805, E9B0D312D0999C8E, AD4685B9D31C01D3, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Void ReportContacts(::System::Object* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_REPORTCONTACTS_OFFSET))(E59ACB20668AB767);
		}

		static ::System::Void SendOnCollisionEnter(::UnityEngine::Component* E840D415314A6831, ::UnityEngine::Collision* B48FC2064B70FB09)
		{
			return ((::System::Void(*)(::UnityEngine::Component*, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SENDONCOLLISIONENTER_OFFSET))(E840D415314A6831, B48FC2064B70FB09);
		}

		static ::System::Boolean Raycast_12(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_12_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F3BC171832EC0CB5);
		}

		static ::System::Boolean Linecast_2(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_LINECAST_2_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, F3BC171832EC0CB5, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Void FetchResults_Internal_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805)
		{
			return ((::System::Void(*)(::UnityEngine::PhysicsScene&))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_FETCHRESULTS_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805);
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit>* Internal_RaycastAll(::UnityEngine::PhysicsScene F97BF22431CBB805, ::UnityEngine::Ray A7F141E2602B4000, ::System::Single F4166908BE084656, ::System::Int32 FA69CB9DC0515936, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit>*(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Ray, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_INTERNAL_RAYCASTALL_OFFSET))(F97BF22431CBB805, A7F141E2602B4000, F4166908BE084656, FA69CB9DC0515936, B207DE340E6708BE);
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit>* RaycastAll_6(::UnityEngine::Ray A7F141E2602B4000)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit>*(*)(::UnityEngine::Ray))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTALL_6_OFFSET))(A7F141E2602B4000);
		}

		static ::System::Boolean GetIgnoreLayerCollision(::System::Int32 EC2EC42BEED6A3A8, ::System::Int32 AD04830CF72361C9)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_GETIGNORELAYERCOLLISION_OFFSET))(EC2EC42BEED6A3A8, AD04830CF72361C9);
		}

		static ::System::Int32 RaycastNonAlloc_4(::UnityEngine::Ray A7F141E2602B4000, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTNONALLOC_4_OFFSET))(A7F141E2602B4000, E85F03E480533AF4, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Boolean CheckCapsule_Internal_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::UnityEngine::Vector3& BE821AEA28752116, ::UnityEngine::Vector3& E45CE7A56D9DD493, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::PhysicsScene&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CHECKCAPSULE_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, BE821AEA28752116, E45CE7A56D9DD493, AD4685B9D31C01D3, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Int32 RaycastNonAlloc_5(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4, ::System::Single F4166908BE084656)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTNONALLOC_5_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, E85F03E480533AF4, F4166908BE084656);
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit>* RaycastAll_7(::UnityEngine::Ray A7F141E2602B4000, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit>*(*)(::UnityEngine::Ray, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTALL_7_OFFSET))(A7F141E2602B4000, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Boolean Raycast_13(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Single F4166908BE084656)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_13_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F3BC171832EC0CB5, F4166908BE084656);
		}

		static ::System::Boolean CheckBox_1(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Quaternion F9F302CC8D487C44, ::System::Int32 B37B5EE52465AAA4, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CHECKBOX_1_OFFSET))(FDA3051A4860F5DD, A12E581E1D05AAB4, F9F302CC8D487C44, B37B5EE52465AAA4, B207DE340E6708BE);
		}

		static ::System::Void SimulateStart(::System::Single A1201F449943CDAB)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SIMULATESTART_OFFSET))(A1201F449943CDAB);
		}

		static ::System::Void set_queriesHitBackfaces(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SET_QUERIESHITBACKFACES_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void OnSceneContact(::UnityEngine::PhysicsScene E15E6FFE3340D730, ::System::IntPtr BB05D173188559F3, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::UnityEngine::PhysicsScene, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_ONSCENECONTACT_OFFSET))(E15E6FFE3340D730, BB05D173188559F3, A8641AFB2F850245);
		}

		static ::UnityEngine::PhysicsScene get_defaultPhysicsScene()
		{
			return ((::UnityEngine::PhysicsScene(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_GET_DEFAULTPHYSICSSCENE_OFFSET))();
		}

		static ::System::Int32 RaycastNonAlloc_6(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTNONALLOC_6_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, E85F03E480533AF4, F4166908BE084656, A0B637322D792280);
		}

		static ::System::Boolean Raycast_14(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_14_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Void SimulateStart_Internal_Injected(::UnityEngine::PhysicsScene& F97BF22431CBB805, ::System::Single A1201F449943CDAB)
		{
			return ((::System::Void(*)(::UnityEngine::PhysicsScene&, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SIMULATESTART_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, A1201F449943CDAB);
		}

		static ::System::Void get_defaultPhysicsScene_Injected(::UnityEngine::PhysicsScene& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::PhysicsScene&))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_GET_DEFAULTPHYSICSSCENE_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Boolean Raycast_15(::UnityEngine::Ray A7F141E2602B4000, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Boolean(*)(::UnityEngine::Ray, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCAST_15_OFFSET))(A7F141E2602B4000, F4166908BE084656, A0B637322D792280);
		}

		static ::System::Boolean CheckCapsule_1(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::System::Single AD4685B9D31C01D3, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_CHECKCAPSULE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, AD4685B9D31C01D3, A0B637322D792280);
		}

		static ::System::Int32 RaycastNonAlloc_7(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_RAYCASTNONALLOC_7_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, E85F03E480533AF4, F4166908BE084656, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Boolean Linecast_3(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::System::Int32 A0B637322D792280, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::QueryTriggerInteraction))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_LINECAST_3_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, A0B637322D792280, B207DE340E6708BE);
		}

		static ::System::Int32 SphereCastNonAlloc_1(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4, ::Il2CppArray<::UnityEngine::RaycastHit>* E85F03E480533AF4, ::System::Single F4166908BE084656, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_SPHERECASTNONALLOC_1_OFFSET))(A1E9FC52BB90CAF8, AD4685B9D31C01D3, EB43923D60F530A4, E85F03E480533AF4, F4166908BE084656, A0B637322D792280);
		}

		static ::UnityEngine::Component* GetBodyByInstanceID(::System::Int32 EA0E01588DCFF196)
		{
			return ((::UnityEngine::Component*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS_GETBODYBYINSTANCEID_OFFSET))(EA0E01588DCFF196);
		}
	};
}
