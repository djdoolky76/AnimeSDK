#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections { class IComparer; }

#define SYSTEM_ARRAY_SORTEROBJECTARRAY_DOWNHEAP_OFFSET UNITYSDK_OFFSET(0x142E7F80)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_HEAPSORT_OFFSET UNITYSDK_OFFSET(0x142E7CB0)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_INSERTIONSORT_OFFSET UNITYSDK_OFFSET(0x142E7950)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_INTROSORT_OFFSET UNITYSDK_OFFSET(0x142E7800)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_INTROSPECTIVESORT_OFFSET UNITYSDK_OFFSET(0x142E76A0)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_PICKPIVOTANDPARTITION_OFFSET UNITYSDK_OFFSET(0x142E7D40)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_SORT_OFFSET UNITYSDK_OFFSET(0x142E1AA0)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_SWAPIFGREATERWITHITEMS_OFFSET UNITYSDK_OFFSET(0x142E7180)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY_SWAP_OFFSET UNITYSDK_OFFSET(0x142E7490)
#define SYSTEM_ARRAY_SORTEROBJECTARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x142E1A50)

namespace System
{
	inline static constexpr unsigned int Array_SorterObjectArray_TypeDefinitionIndex = 42803;

	struct alignas(8) Array_SorterObjectArray
	{
		::Il2CppArray<::System::Object*>* keys; // 0x10
		::Il2CppArray<::System::Object*>* items; // 0x18
		::System::Collections::IComparer* comparer; // 0x20

		::System::Void _ctor(::Il2CppArray<::System::Object*>* B5B009C02E580B9F, ::Il2CppArray<::System::Object*>* A4EC6BB9DFA89506, ::System::Collections::IComparer* E874405B57CDAFD0)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*, ::System::Collections::IComparer*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORTEROBJECTARRAY__CTOR_OFFSET))(this, B5B009C02E580B9F, A4EC6BB9DFA89506, E874405B57CDAFD0);
		}

		::System::Void SwapIfGreaterWithItems(::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORTEROBJECTARRAY_SWAPIFGREATERWITHITEMS_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void Swap(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORTEROBJECTARRAY_SWAP_OFFSET))(this, A9C7618D29BF4DC0, E529A3C82D2B0608);
		}

		::System::Void Sort(::System::Int32 FCE701EDA934F910, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORTEROBJECTARRAY_SORT_OFFSET))(this, FCE701EDA934F910, A766843D968F3F74);
		}

		::System::Void IntrospectiveSort(::System::Int32 FCE701EDA934F910, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORTEROBJECTARRAY_INTROSPECTIVESORT_OFFSET))(this, FCE701EDA934F910, A766843D968F3F74);
		}

		::System::Void IntroSort(::System::Int32 B8B7AE44F734B073, ::System::Int32 B6058E1C9BF03F72, ::System::Int32 F30BD97520AB7CD6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORTEROBJECTARRAY_INTROSORT_OFFSET))(this, B8B7AE44F734B073, B6058E1C9BF03F72, F30BD97520AB7CD6);
		}

		::System::Int32 PickPivotAndPartition(::System::Int32 B8B7AE44F734B073, ::System::Int32 B6058E1C9BF03F72)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORTEROBJECTARRAY_PICKPIVOTANDPARTITION_OFFSET))(this, B8B7AE44F734B073, B6058E1C9BF03F72);
		}

		::System::Void Heapsort(::System::Int32 B8B7AE44F734B073, ::System::Int32 B6058E1C9BF03F72)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORTEROBJECTARRAY_HEAPSORT_OFFSET))(this, B8B7AE44F734B073, B6058E1C9BF03F72);
		}

		::System::Void DownHeap(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 FE6160C56CD6FF71, ::System::Int32 B8B7AE44F734B073)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORTEROBJECTARRAY_DOWNHEAP_OFFSET))(this, A9C7618D29BF4DC0, FE6160C56CD6FF71, B8B7AE44F734B073);
		}

		::System::Void InsertionSort(::System::Int32 B8B7AE44F734B073, ::System::Int32 B6058E1C9BF03F72)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORTEROBJECTARRAY_INSERTIONSORT_OFFSET))(this, B8B7AE44F734B073, B6058E1C9BF03F72);
		}
	};
}
