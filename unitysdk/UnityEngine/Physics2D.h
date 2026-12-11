#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ContactFilter2D.h"
#include "unitysdk/UnityEngine/PhysicsScene2D.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/RaycastHit2D.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Rigidbody2D; }

#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_1_OFFSET UNITYSDK_OFFSET(0x150CD790)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_2_OFFSET UNITYSDK_OFFSET(0x150CD8A0)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CD380)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150CC480)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_OFFSET UNITYSDK_OFFSET(0x150CC390)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_1_OFFSET UNITYSDK_OFFSET(0x150CD210)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_2_OFFSET UNITYSDK_OFFSET(0x150CD2C0)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_OFFSET UNITYSDK_OFFSET(0x150CC6A0)
#define UNITYENGINE_PHYSICS2D_GETRAYINTERSECTION_OFFSET UNITYSDK_OFFSET(0x150CC510)
#define UNITYENGINE_PHYSICS2D_GET_DEFAULTPHYSICSSCENE_OFFSET UNITYSDK_OFFSET(0x150CC470)
#define UNITYENGINE_PHYSICS2D_GET_GRAVITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CC830)
#define UNITYENGINE_PHYSICS2D_GET_GRAVITY_OFFSET UNITYSDK_OFFSET(0x150CC7D0)
#define UNITYENGINE_PHYSICS2D_GET_QUERIESHITTRIGGERS_OFFSET UNITYSDK_OFFSET(0x150CCFD0)
#define UNITYENGINE_PHYSICS2D_RAYCASTALL_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CCFE0)
#define UNITYENGINE_PHYSICS2D_RAYCASTALL_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150CD180)
#define UNITYENGINE_PHYSICS2D_RAYCASTALL_OFFSET UNITYSDK_OFFSET(0x150CCFF0)
#define UNITYENGINE_PHYSICS2D_RAYCAST_1_OFFSET UNITYSDK_OFFSET(0x150CCB30)
#define UNITYENGINE_PHYSICS2D_RAYCAST_2_OFFSET UNITYSDK_OFFSET(0x150CCCC0)
#define UNITYENGINE_PHYSICS2D_RAYCAST_3_OFFSET UNITYSDK_OFFSET(0x150CD390)
#define UNITYENGINE_PHYSICS2D_RAYCAST_4_OFFSET UNITYSDK_OFFSET(0x150CD590)
#define UNITYENGINE_PHYSICS2D_RAYCAST_5_OFFSET UNITYSDK_OFFSET(0x150CD990)
#define UNITYENGINE_PHYSICS2D_RAYCAST_6_OFFSET UNITYSDK_OFFSET(0x150CDAE0)
#define UNITYENGINE_PHYSICS2D_RAYCAST_7_OFFSET UNITYSDK_OFFSET(0x150CDCD0)
#define UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET UNITYSDK_OFFSET(0x150CC840)
#define UNITYENGINE_PHYSICS2D__CCTOR_OFFSET UNITYSDK_OFFSET(0x150CD4E0)

namespace UnityEngine
{
	inline static constexpr unsigned int Physics2D_TypeDefinitionIndex = 61211;

	class Physics2D : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Rigidbody2D*>** StaticGet_m_LastDisabledRigidbody2D()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rigidbody2D*>**)Il2CppClass::FromTypeDefinitionIndex(Physics2D_TypeDefinitionIndex)->GetStaticField(0x2A698, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D__CCTOR_OFFSET))();
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit2D>* GetRayIntersectionAll(::UnityEngine::Ray A7F141E2602B4000)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit2D>*(*)(::UnityEngine::Ray))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_OFFSET))(A7F141E2602B4000);
		}

		static ::UnityEngine::RaycastHit2D GetRayIntersection(::UnityEngine::Ray A7F141E2602B4000, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280)
		{
			return ((::UnityEngine::RaycastHit2D(*)(::UnityEngine::Ray, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTION_OFFSET))(A7F141E2602B4000, A304563C19C0F5A9, A0B637322D792280);
		}

		static ::System::Int32 GetRayIntersectionNonAlloc(::UnityEngine::Ray A7F141E2602B4000, ::Il2CppArray<::UnityEngine::RaycastHit2D>* E85F03E480533AF4, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Int32(*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_OFFSET))(A7F141E2602B4000, E85F03E480533AF4, A304563C19C0F5A9, A0B637322D792280);
		}

		static ::UnityEngine::Vector2 get_gravity()
		{
			return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_GET_GRAVITY_OFFSET))();
		}

		static ::UnityEngine::RaycastHit2D Raycast(::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::System::Single A304563C19C0F5A9)
		{
			return ((::UnityEngine::RaycastHit2D(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_RAYCAST_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9);
		}

		static ::UnityEngine::RaycastHit2D Raycast_1(::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4)
		{
			return ((::UnityEngine::RaycastHit2D(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_RAYCAST_1_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4);
		}

		static ::UnityEngine::RaycastHit2D Raycast_2(::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280)
		{
			return ((::UnityEngine::RaycastHit2D(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_RAYCAST_2_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, A0B637322D792280);
		}

		static ::System::Boolean get_queriesHitTriggers()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_GET_QUERIESHITTRIGGERS_OFFSET))();
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit2D>* RaycastAll_Internal_Injected(::UnityEngine::PhysicsScene2D& F97BF22431CBB805, ::UnityEngine::Vector2& A1E9FC52BB90CAF8, ::UnityEngine::Vector2& EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::UnityEngine::ContactFilter2D& F1A6A7EC576224AE)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit2D>*(*)(::UnityEngine::PhysicsScene2D&, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::System::Single, ::UnityEngine::ContactFilter2D&))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_RAYCASTALL_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, F1A6A7EC576224AE);
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit2D>* RaycastAll(::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit2D>*(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_RAYCASTALL_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, A0B637322D792280);
		}

		static ::System::Int32 GetRayIntersectionNonAlloc_1(::UnityEngine::Ray A7F141E2602B4000, ::Il2CppArray<::UnityEngine::RaycastHit2D>* E85F03E480533AF4)
		{
			return ((::System::Int32(*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::RaycastHit2D>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_1_OFFSET))(A7F141E2602B4000, E85F03E480533AF4);
		}

		static ::System::Int32 GetRayIntersectionNonAlloc_2(::UnityEngine::Ray A7F141E2602B4000, ::Il2CppArray<::UnityEngine::RaycastHit2D>* E85F03E480533AF4, ::System::Single A304563C19C0F5A9)
		{
			return ((::System::Int32(*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONNONALLOC_2_OFFSET))(A7F141E2602B4000, E85F03E480533AF4, A304563C19C0F5A9);
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit2D>* GetRayIntersectionAll_Internal(::UnityEngine::PhysicsScene2D F97BF22431CBB805, ::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit2D>*(*)(::UnityEngine::PhysicsScene2D, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_INTERNAL_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, A0B637322D792280);
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit2D>* GetRayIntersectionAll_Internal_Injected(::UnityEngine::PhysicsScene2D& F97BF22431CBB805, ::UnityEngine::Vector3& A1E9FC52BB90CAF8, ::UnityEngine::Vector3& EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit2D>*(*)(::UnityEngine::PhysicsScene2D&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, A0B637322D792280);
		}

		static ::System::Int32 Raycast_3(::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::UnityEngine::ContactFilter2D F1A6A7EC576224AE, ::Il2CppArray<::UnityEngine::RaycastHit2D>* E85F03E480533AF4, ::System::Single A304563C19C0F5A9)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_RAYCAST_3_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F1A6A7EC576224AE, E85F03E480533AF4, A304563C19C0F5A9);
		}

		static ::UnityEngine::RaycastHit2D Raycast_4(::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280, ::System::Single FDFC7F9F58A50365, ::System::Single B30C745A59497340)
		{
			return ((::UnityEngine::RaycastHit2D(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_RAYCAST_4_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, A0B637322D792280, FDFC7F9F58A50365, B30C745A59497340);
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit2D>* RaycastAll_Internal(::UnityEngine::PhysicsScene2D F97BF22431CBB805, ::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::UnityEngine::ContactFilter2D F1A6A7EC576224AE)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit2D>*(*)(::UnityEngine::PhysicsScene2D, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::ContactFilter2D))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_RAYCASTALL_INTERNAL_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, F1A6A7EC576224AE);
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit2D>* GetRayIntersectionAll_1(::UnityEngine::Ray A7F141E2602B4000, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit2D>*(*)(::UnityEngine::Ray, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_1_OFFSET))(A7F141E2602B4000, A304563C19C0F5A9, A0B637322D792280);
		}

		static ::UnityEngine::PhysicsScene2D get_defaultPhysicsScene()
		{
			return ((::UnityEngine::PhysicsScene2D(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_GET_DEFAULTPHYSICSSCENE_OFFSET))();
		}

		static ::System::Void get_gravity_Injected(::UnityEngine::Vector2& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_GET_GRAVITY_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::Il2CppArray<::UnityEngine::RaycastHit2D>* GetRayIntersectionAll_2(::UnityEngine::Ray A7F141E2602B4000, ::System::Single A304563C19C0F5A9)
		{
			return ((::Il2CppArray<::UnityEngine::RaycastHit2D>*(*)(::UnityEngine::Ray, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_GETRAYINTERSECTIONALL_2_OFFSET))(A7F141E2602B4000, A304563C19C0F5A9);
		}

		static ::System::Int32 Raycast_5(::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::UnityEngine::ContactFilter2D F1A6A7EC576224AE, ::System::Collections::Generic::List_1<::UnityEngine::RaycastHit2D>* E85F03E480533AF4, ::System::Single A304563C19C0F5A9)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::System::Collections::Generic::List_1<::UnityEngine::RaycastHit2D>*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_RAYCAST_5_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F1A6A7EC576224AE, E85F03E480533AF4, A304563C19C0F5A9);
		}

		static ::UnityEngine::RaycastHit2D Raycast_6(::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280, ::System::Single FDFC7F9F58A50365)
		{
			return ((::UnityEngine::RaycastHit2D(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_RAYCAST_6_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, A0B637322D792280, FDFC7F9F58A50365);
		}

		static ::System::Int32 Raycast_7(::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::UnityEngine::ContactFilter2D F1A6A7EC576224AE, ::Il2CppArray<::UnityEngine::RaycastHit2D>* E85F03E480533AF4)
		{
			return ((::System::Int32(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::RaycastHit2D>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICS2D_RAYCAST_7_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F1A6A7EC576224AE, E85F03E480533AF4);
		}
	};
}
