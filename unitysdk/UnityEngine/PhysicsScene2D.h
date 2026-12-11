#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/ContactFilter2D.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/RaycastHit2D.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_PHYSICSSCENE2D_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x150CE630)
#define UNITYENGINE_PHYSICSSCENE2D_EQUALS_OFFSET UNITYSDK_OFFSET(0x150CE610)
#define UNITYENGINE_PHYSICSSCENE2D_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x150CE490)
#define UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTIONARRAY_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CE4A0)
#define UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTIONARRAY_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150CE420)
#define UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTION_1_OFFSET UNITYSDK_OFFSET(0x150CC610)
#define UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTION_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CE620)
#define UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTION_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150CE590)
#define UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTION_OFFSET UNITYSDK_OFFSET(0x150CC770)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCASTARRAY_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CE600)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCASTARRAY_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150CE4C0)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCASTLIST_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CE4B0)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCASTLIST_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150CE450)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCAST_1_OFFSET UNITYSDK_OFFSET(0x150CD480)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCAST_2_OFFSET UNITYSDK_OFFSET(0x150CC9E0)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCAST_3_OFFSET UNITYSDK_OFFSET(0x150CCF40)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCAST_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CE500)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCAST_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150CE510)
#define UNITYENGINE_PHYSICSSCENE2D_RAYCAST_OFFSET UNITYSDK_OFFSET(0x150CDA80)
#define UNITYENGINE_PHYSICSSCENE2D_TOSTRING_OFFSET UNITYSDK_OFFSET(0x150CE690)

namespace UnityEngine
{
	inline static constexpr unsigned int PhysicsScene2D_TypeDefinitionIndex = 61220;

	struct alignas(4) PhysicsScene2D
	{
		::System::Int32 m_Handle; // 0x10

		::System::Int32 GetRayIntersection(::UnityEngine::Ray A7F141E2602B4000, ::System::Single A304563C19C0F5A9, ::Il2CppArray<::UnityEngine::RaycastHit2D>* E85F03E480533AF4, ::System::Int32 A0B637322D792280)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Ray, ::System::Single, ::Il2CppArray<::UnityEngine::RaycastHit2D>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTION_OFFSET))(this, A7F141E2602B4000, A304563C19C0F5A9, E85F03E480533AF4, A0B637322D792280);
		}

		::System::Int32 Raycast(::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::UnityEngine::ContactFilter2D F1A6A7EC576224AE, ::System::Collections::Generic::List_1<::UnityEngine::RaycastHit2D>* E85F03E480533AF4)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::ContactFilter2D, ::System::Collections::Generic::List_1<::UnityEngine::RaycastHit2D>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_RAYCAST_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, F1A6A7EC576224AE, E85F03E480533AF4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Int32 GetRayIntersectionArray_Internal_Injected(::UnityEngine::PhysicsScene2D& F97BF22431CBB805, ::UnityEngine::Vector3& A1E9FC52BB90CAF8, ::UnityEngine::Vector3& EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280, ::Il2CppArray<::UnityEngine::RaycastHit2D>* E85F03E480533AF4)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene2D&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single, ::System::Int32, ::Il2CppArray<::UnityEngine::RaycastHit2D>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTIONARRAY_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, A0B637322D792280, E85F03E480533AF4);
		}
		*/

		/*
		static ::System::Int32 RaycastList_Internal(::UnityEngine::PhysicsScene2D F97BF22431CBB805, ::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::UnityEngine::ContactFilter2D F1A6A7EC576224AE, ::System::Collections::Generic::List_1<::UnityEngine::RaycastHit2D>* E85F03E480533AF4)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene2D, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::ContactFilter2D, ::System::Collections::Generic::List_1<::UnityEngine::RaycastHit2D>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_RAYCASTLIST_INTERNAL_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, F1A6A7EC576224AE, E85F03E480533AF4);
		}
		*/

		::System::Int32 Raycast_1(::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::UnityEngine::ContactFilter2D F1A6A7EC576224AE, ::Il2CppArray<::UnityEngine::RaycastHit2D>* E85F03E480533AF4)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::RaycastHit2D>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_RAYCAST_1_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, F1A6A7EC576224AE, E85F03E480533AF4);
		}

		/*
		static ::System::Void Raycast_Internal_Injected(::UnityEngine::PhysicsScene2D& F97BF22431CBB805, ::UnityEngine::Vector2& A1E9FC52BB90CAF8, ::UnityEngine::Vector2& EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::UnityEngine::ContactFilter2D& F1A6A7EC576224AE, ::UnityEngine::RaycastHit2D& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::PhysicsScene2D&, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::System::Single, ::UnityEngine::ContactFilter2D&, ::UnityEngine::RaycastHit2D&))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_RAYCAST_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, F1A6A7EC576224AE, B8B007D6F7F41854);
		}
		*/

		::UnityEngine::RaycastHit2D Raycast_2(::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280)
		{
			return ((::UnityEngine::RaycastHit2D(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_RAYCAST_2_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, A0B637322D792280);
		}

		::UnityEngine::RaycastHit2D GetRayIntersection_1(::UnityEngine::Ray A7F141E2602B4000, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280)
		{
			return ((::UnityEngine::RaycastHit2D(*)(::PVOID, ::UnityEngine::Ray, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTION_1_OFFSET))(this, A7F141E2602B4000, A304563C19C0F5A9, A0B637322D792280);
		}

		/*
		static ::System::Int32 RaycastArray_Internal(::UnityEngine::PhysicsScene2D F97BF22431CBB805, ::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::UnityEngine::ContactFilter2D F1A6A7EC576224AE, ::Il2CppArray<::UnityEngine::RaycastHit2D>* E85F03E480533AF4)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene2D, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::ContactFilter2D, ::Il2CppArray<::UnityEngine::RaycastHit2D>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_RAYCASTARRAY_INTERNAL_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, F1A6A7EC576224AE, E85F03E480533AF4);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::PhysicsScene2D EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::PhysicsScene2D))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::UnityEngine::RaycastHit2D Raycast_3(::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::UnityEngine::ContactFilter2D F1A6A7EC576224AE)
		{
			return ((::UnityEngine::RaycastHit2D(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::ContactFilter2D))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_RAYCAST_3_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, F1A6A7EC576224AE);
		}

		/*
		static ::UnityEngine::RaycastHit2D GetRayIntersection_Internal(::UnityEngine::PhysicsScene2D F97BF22431CBB805, ::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280)
		{
			return ((::UnityEngine::RaycastHit2D(*)(::UnityEngine::PhysicsScene2D, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTION_INTERNAL_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, A0B637322D792280);
		}
		*/

		/*
		static ::System::Int32 RaycastList_Internal_Injected(::UnityEngine::PhysicsScene2D& F97BF22431CBB805, ::UnityEngine::Vector2& A1E9FC52BB90CAF8, ::UnityEngine::Vector2& EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::UnityEngine::ContactFilter2D& F1A6A7EC576224AE, ::System::Collections::Generic::List_1<::UnityEngine::RaycastHit2D>* E85F03E480533AF4)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene2D&, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::System::Single, ::UnityEngine::ContactFilter2D&, ::System::Collections::Generic::List_1<::UnityEngine::RaycastHit2D>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_RAYCASTLIST_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, F1A6A7EC576224AE, E85F03E480533AF4);
		}
		*/

		/*
		static ::System::Void GetRayIntersection_Internal_Injected(::UnityEngine::PhysicsScene2D& F97BF22431CBB805, ::UnityEngine::Vector3& A1E9FC52BB90CAF8, ::UnityEngine::Vector3& EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280, ::UnityEngine::RaycastHit2D& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::PhysicsScene2D&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single, ::System::Int32, ::UnityEngine::RaycastHit2D&))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTION_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, A0B637322D792280, B8B007D6F7F41854);
		}
		*/

		/*
		static ::System::Int32 RaycastArray_Internal_Injected(::UnityEngine::PhysicsScene2D& F97BF22431CBB805, ::UnityEngine::Vector2& A1E9FC52BB90CAF8, ::UnityEngine::Vector2& EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::UnityEngine::ContactFilter2D& F1A6A7EC576224AE, ::Il2CppArray<::UnityEngine::RaycastHit2D>* E85F03E480533AF4)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene2D&, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::System::Single, ::UnityEngine::ContactFilter2D&, ::Il2CppArray<::UnityEngine::RaycastHit2D>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_RAYCASTARRAY_INTERNAL_INJECTED_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, F1A6A7EC576224AE, E85F03E480533AF4);
		}
		*/

		::System::Boolean Equals_1(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		static ::System::Int32 GetRayIntersectionArray_Internal(::UnityEngine::PhysicsScene2D F97BF22431CBB805, ::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::System::Int32 A0B637322D792280, ::Il2CppArray<::UnityEngine::RaycastHit2D>* E85F03E480533AF4)
		{
			return ((::System::Int32(*)(::UnityEngine::PhysicsScene2D, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::Il2CppArray<::UnityEngine::RaycastHit2D>*))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_GETRAYINTERSECTIONARRAY_INTERNAL_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, A0B637322D792280, E85F03E480533AF4);
		}
		*/

		/*
		static ::UnityEngine::RaycastHit2D Raycast_Internal(::UnityEngine::PhysicsScene2D F97BF22431CBB805, ::UnityEngine::Vector2 A1E9FC52BB90CAF8, ::UnityEngine::Vector2 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::UnityEngine::ContactFilter2D F1A6A7EC576224AE)
		{
			return ((::UnityEngine::RaycastHit2D(*)(::UnityEngine::PhysicsScene2D, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::ContactFilter2D))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_RAYCAST_INTERNAL_OFFSET))(F97BF22431CBB805, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, F1A6A7EC576224AE);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PHYSICSSCENE2D_TOSTRING_OFFSET))(this);
		}
	};
}
