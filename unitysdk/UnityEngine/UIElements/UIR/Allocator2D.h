#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Allocator2D_Alloc2D.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_BUILDAREAS_OFFSET UNITYSDK_OFFSET(0x15280290)
#define UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_BUILDROWARRAY_OFFSET UNITYSDK_OFFSET(0x1527FF50)
#define UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_COMPUTEMAXALLOCSIZE_OFFSET UNITYSDK_OFFSET(0x15280580)
#define UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_FREE_OFFSET UNITYSDK_OFFSET(0x15280720)
#define UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_TRYALLOCATE_OFFSET UNITYSDK_OFFSET(0x1527FA10)
#define UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D__CTOR_OFFSET UNITYSDK_OFFSET(0x1527FFD0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int Allocator2D_TypeDefinitionIndex = 49156;

	class Allocator2D : public ::System::Object
	{
	public:
		::UnityEngine::Vector2Int m_MinSize; // 0x10
		::UnityEngine::Vector2Int m_MaxSize; // 0x18
		::UnityEngine::Vector2Int m_MaxAllocSize; // 0x20
		::System::Int32 m_RowHeightBias; // 0x28
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Object*>* m_Rows; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* m_Areas; // 0x38

		::System::Void _ctor(::UnityEngine::Vector2Int F135A8B384AEC43E, ::UnityEngine::Vector2Int EB77BF5F7B84434E, ::System::Int32 B6DA0E2CDD333CD6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D__CTOR_OFFSET))(this, F135A8B384AEC43E, EB77BF5F7B84434E, B6DA0E2CDD333CD6);
		}

		::System::Boolean TryAllocate(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::UIElements::UIR::Allocator2D_Alloc2D& F6640EEB207405F2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::UIElements::UIR::Allocator2D_Alloc2D&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_TRYALLOCATE_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, F6640EEB207405F2);
		}

		static ::Il2CppArray<::System::Object*>* BuildRowArray(::System::Int32 E1C4D2CCAD16D200, ::System::Int32 B6DA0E2CDD333CD6)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_BUILDROWARRAY_OFFSET))(E1C4D2CCAD16D200, B6DA0E2CDD333CD6);
		}

		static ::UnityEngine::Vector2Int ComputeMaxAllocSize(::System::Collections::Generic::List_1<::System::Object*>* FA25781C02F3EF9C, ::System::Int32 B6DA0E2CDD333CD6)
		{
			return ((::UnityEngine::Vector2Int(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_COMPUTEMAXALLOCSIZE_OFFSET))(FA25781C02F3EF9C, B6DA0E2CDD333CD6);
		}

		static ::System::Void BuildAreas(::System::Collections::Generic::List_1<::System::Object*>* FA25781C02F3EF9C, ::UnityEngine::Vector2Int F135A8B384AEC43E, ::UnityEngine::Vector2Int EB77BF5F7B84434E)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_BUILDAREAS_OFFSET))(FA25781C02F3EF9C, F135A8B384AEC43E, EB77BF5F7B84434E);
		}

		::System::Void Free(::UnityEngine::UIElements::UIR::Allocator2D_Alloc2D F6640EEB207405F2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::Allocator2D_Alloc2D))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_FREE_OFFSET))(this, F6640EEB207405F2);
		}
	};
}
