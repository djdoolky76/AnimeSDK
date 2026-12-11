#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class ArrayTypeMismatchException; }
namespace System { class Type; }
namespace System::Collections { class IComparer; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections { class IEqualityComparer; }

#define SYSTEM_ARRAY_BINARYSEARCH_1_OFFSET UNITYSDK_OFFSET(0x142E4960)
#define SYSTEM_ARRAY_BINARYSEARCH_5_OFFSET UNITYSDK_OFFSET(0x142E6480)
#define SYSTEM_ARRAY_BINARYSEARCH_6_OFFSET UNITYSDK_OFFSET(0x142E6970)
#define SYSTEM_ARRAY_BINARYSEARCH_OFFSET UNITYSDK_OFFSET(0x142E48A0)
#define SYSTEM_ARRAY_CANASSIGNARRAYELEMENT_OFFSET UNITYSDK_OFFSET(0x142E2310)
#define SYSTEM_ARRAY_CLEARINTERNAL_OFFSET UNITYSDK_OFFSET(0x142E5860)
#define SYSTEM_ARRAY_CLEAR_OFFSET UNITYSDK_OFFSET(0x142E56E0)
#define SYSTEM_ARRAY_CLONE_OFFSET UNITYSDK_OFFSET(0x142E1B10)
#define SYSTEM_ARRAY_COMBINEHASHCODES_OFFSET UNITYSDK_OFFSET(0x142E63E0)
#define SYSTEM_ARRAY_CONSTRAINEDCOPY_OFFSET UNITYSDK_OFFSET(0x142E3D30)
#define SYSTEM_ARRAY_COPYTO_1_OFFSET UNITYSDK_OFFSET(0x142E4F20)
#define SYSTEM_ARRAY_COPYTO_OFFSET UNITYSDK_OFFSET(0x142E4E90)
#define SYSTEM_ARRAY_COPY_1_OFFSET UNITYSDK_OFFSET(0x142D7870)
#define SYSTEM_ARRAY_COPY_2_OFFSET UNITYSDK_OFFSET(0x142E5130)
#define SYSTEM_ARRAY_COPY_3_OFFSET UNITYSDK_OFFSET(0x142E5D10)
#define SYSTEM_ARRAY_COPY_OFFSET UNITYSDK_OFFSET(0x142E31A0)
#define SYSTEM_ARRAY_CREATEARRAYTYPEMISMATCHEXCEPTION_OFFSET UNITYSDK_OFFSET(0x142E2200)
#define SYSTEM_ARRAY_CREATEINSTANCEIMPL_OFFSET UNITYSDK_OFFSET(0x142E4730)
#define SYSTEM_ARRAY_CREATEINSTANCE_1_OFFSET UNITYSDK_OFFSET(0x142E6350)
#define SYSTEM_ARRAY_CREATEINSTANCE_2_OFFSET UNITYSDK_OFFSET(0x142E1DD0)
#define SYSTEM_ARRAY_CREATEINSTANCE_3_OFFSET UNITYSDK_OFFSET(0x142E28F0)
#define SYSTEM_ARRAY_CREATEINSTANCE_4_OFFSET UNITYSDK_OFFSET(0x142E6880)
#define SYSTEM_ARRAY_CREATEINSTANCE_5_OFFSET UNITYSDK_OFFSET(0x142E6A20)
#define SYSTEM_ARRAY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x142E4530)
#define SYSTEM_ARRAY_FASTCOPY_OFFSET UNITYSDK_OFFSET(0x142E3A10)
#define SYSTEM_ARRAY_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x142E1B20)
#define SYSTEM_ARRAY_GETLENGTH_OFFSET UNITYSDK_OFFSET(0x142E3190)
#define SYSTEM_ARRAY_GETLONGLENGTH_OFFSET UNITYSDK_OFFSET(0x142E6470)
#define SYSTEM_ARRAY_GETLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x142E24E0)
#define SYSTEM_ARRAY_GETMEDIAN_OFFSET UNITYSDK_OFFSET(0x142E4E70)
#define SYSTEM_ARRAY_GETRANK_OFFSET UNITYSDK_OFFSET(0x142E4E80)
#define SYSTEM_ARRAY_GETRAWSZARRAYDATA_OFFSET UNITYSDK_OFFSET(0x142E5A90)
#define SYSTEM_ARRAY_GETUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x142E3D90)
#define SYSTEM_ARRAY_GETVALUEIMPL_OFFSET UNITYSDK_OFFSET(0x142E3C70)
#define SYSTEM_ARRAY_GETVALUE_1_OFFSET UNITYSDK_OFFSET(0x142E4750)
#define SYSTEM_ARRAY_GETVALUE_2_OFFSET UNITYSDK_OFFSET(0x142E3E70)
#define SYSTEM_ARRAY_GETVALUE_3_OFFSET UNITYSDK_OFFSET(0x142E53C0)
#define SYSTEM_ARRAY_GETVALUE_4_OFFSET UNITYSDK_OFFSET(0x142E4830)
#define SYSTEM_ARRAY_GETVALUE_5_OFFSET UNITYSDK_OFFSET(0x142E3010)
#define SYSTEM_ARRAY_GETVALUE_6_OFFSET UNITYSDK_OFFSET(0x142E5AB0)
#define SYSTEM_ARRAY_GETVALUE_7_OFFSET UNITYSDK_OFFSET(0x142E68E0)
#define SYSTEM_ARRAY_GETVALUE_OFFSET UNITYSDK_OFFSET(0x142E3DE0)
#define SYSTEM_ARRAY_GET_ISFIXEDSIZE_OFFSET UNITYSDK_OFFSET(0x142E56D0)
#define SYSTEM_ARRAY_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x142E4740)
#define SYSTEM_ARRAY_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x142E5120)
#define SYSTEM_ARRAY_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x142E2530)
#define SYSTEM_ARRAY_GET_LONGLENGTH_OFFSET UNITYSDK_OFFSET(0x142E3E80)
#define SYSTEM_ARRAY_GET_RANK_OFFSET UNITYSDK_OFFSET(0x142E2C00)
#define SYSTEM_ARRAY_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x142E63F0)
#define SYSTEM_ARRAY_INDEXOF_1_OFFSET UNITYSDK_OFFSET(0x142E2CF0)
#define SYSTEM_ARRAY_INDEXOF_2_OFFSET UNITYSDK_OFFSET(0x142E58F0)
#define SYSTEM_ARRAY_INDEXOF_3_OFFSET UNITYSDK_OFFSET(0x142E5C50)
#define SYSTEM_ARRAY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x142E5090)
#define SYSTEM_ARRAY_INTERNALARRAY__ICOLLECTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x142E6410)
#define SYSTEM_ARRAY_INTERNALARRAY__ICOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x142E5E60)
#define SYSTEM_ARRAY_INTERNALARRAY__ICOLLECTION_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x142E21F0)
#define SYSTEM_ARRAY_INTERNALARRAY__IREADONLYCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x142E3D40)
#define SYSTEM_ARRAY_INTERNALARRAY__REMOVEAT_OFFSET UNITYSDK_OFFSET(0x142E5550)
#define SYSTEM_ARRAY_LASTINDEXOF_3_OFFSET UNITYSDK_OFFSET(0x142E3FE0)
#define SYSTEM_ARRAY_LASTINDEXOF_5_OFFSET UNITYSDK_OFFSET(0x142E6780)
#define SYSTEM_ARRAY_LASTINDEXOF_OFFSET UNITYSDK_OFFSET(0x142E3F90)
#define SYSTEM_ARRAY_REVERSE_1_OFFSET UNITYSDK_OFFSET(0x142E26A0)
#define SYSTEM_ARRAY_REVERSE_OFFSET UNITYSDK_OFFSET(0x142E2420)
#define SYSTEM_ARRAY_SETVALUEIMPL_OFFSET UNITYSDK_OFFSET(0x142E3D20)
#define SYSTEM_ARRAY_SETVALUE_1_OFFSET UNITYSDK_OFFSET(0x142E4330)
#define SYSTEM_ARRAY_SETVALUE_2_OFFSET UNITYSDK_OFFSET(0x142E4FF0)
#define SYSTEM_ARRAY_SETVALUE_3_OFFSET UNITYSDK_OFFSET(0x142E5270)
#define SYSTEM_ARRAY_SETVALUE_4_OFFSET UNITYSDK_OFFSET(0x142E43C0)
#define SYSTEM_ARRAY_SETVALUE_5_OFFSET UNITYSDK_OFFSET(0x142E59A0)
#define SYSTEM_ARRAY_SETVALUE_6_OFFSET UNITYSDK_OFFSET(0x142E3F80)
#define SYSTEM_ARRAY_SETVALUE_7_OFFSET UNITYSDK_OFFSET(0x142E65F0)
#define SYSTEM_ARRAY_SETVALUE_OFFSET UNITYSDK_OFFSET(0x142E3EE0)
#define SYSTEM_ARRAY_SORTIMPL_OFFSET UNITYSDK_OFFSET(0x142E1970)
#define SYSTEM_ARRAY_SORT_10_OFFSET UNITYSDK_OFFSET(0x142E51C0)
#define SYSTEM_ARRAY_SORT_11_OFFSET UNITYSDK_OFFSET(0x142E55B0)
#define SYSTEM_ARRAY_SORT_12_OFFSET UNITYSDK_OFFSET(0x142E55D0)
#define SYSTEM_ARRAY_SORT_15_OFFSET UNITYSDK_OFFSET(0x142E6500)
#define SYSTEM_ARRAY_SORT_2_OFFSET UNITYSDK_OFFSET(0x142E2960)
#define SYSTEM_ARRAY_SORT_3_OFFSET UNITYSDK_OFFSET(0x142E2C10)
#define SYSTEM_ARRAY_SORT_6_OFFSET UNITYSDK_OFFSET(0x142E5070)
#define SYSTEM_ARRAY_SORT_8_OFFSET UNITYSDK_OFFSET(0x142E50A0)
#define SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ICOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x142E5680)
#define SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_ADD_OFFSET UNITYSDK_OFFSET(0x142E62F0)
#define SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x142E5890)
#define SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_CONTAINS_OFFSET UNITYSDK_OFFSET(0x142E65D0)
#define SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x142E65C0)
#define SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x142E3ED0)
#define SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_INDEXOF_OFFSET UNITYSDK_OFFSET(0x142E6870)
#define SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_INSERT_OFFSET UNITYSDK_OFFSET(0x142E64A0)
#define SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x142E50C0)
#define SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_REMOVE_OFFSET UNITYSDK_OFFSET(0x142E5BF0)
#define SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x142E6400)
#define SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ISTRUCTURALCOMPARABLE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x142E5FD0)
#define SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ISTRUCTURALEQUATABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x142E6BA0)
#define SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ISTRUCTURALEQUATABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x142E6DD0)
#define SYSTEM_ARRAY_UNSAFECREATEINSTANCE_1_OFFSET UNITYSDK_OFFSET(0x142E28E0)
#define SYSTEM_ARRAY_UNSAFECREATEINSTANCE_2_OFFSET UNITYSDK_OFFSET(0x142E62E0)
#define SYSTEM_ARRAY_UNSAFECREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x142E1DC0)
#define SYSTEM_ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x142E6860)

namespace System
{
	inline static constexpr unsigned int Array_TypeDefinitionIndex = 42805;

	class Array : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY__CTOR_OFFSET))(this);
		}

		static ::System::Void SortImpl(::System::Array* B5B009C02E580B9F, ::System::Array* A4EC6BB9DFA89506, ::System::Int32 A49D34EC4D431153, ::System::Int32 A766843D968F3F74, ::System::Collections::IComparer* E874405B57CDAFD0)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Collections::IComparer*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORTIMPL_OFFSET))(B5B009C02E580B9F, A4EC6BB9DFA89506, A49D34EC4D431153, A766843D968F3F74, E874405B57CDAFD0);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_CLONE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETENUMERATOR_OFFSET))(this);
		}

		static ::System::Array* UnsafeCreateInstance(::System::Type* A412C32D4CEA2DF1, ::Il2CppArray<::System::Int32>* F64F6ED21C685EBE, ::Il2CppArray<::System::Int32>* F5F0BF6209E540D3)
		{
			return ((::System::Array*(*)(::System::Type*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_UNSAFECREATEINSTANCE_OFFSET))(A412C32D4CEA2DF1, F64F6ED21C685EBE, F5F0BF6209E540D3);
		}

		::System::Boolean InternalArray__ICollection_get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_INTERNALARRAY__ICOLLECTION_GET_ISREADONLY_OFFSET))(this);
		}

		static ::System::ArrayTypeMismatchException* CreateArrayTypeMismatchException()
		{
			return ((::System::ArrayTypeMismatchException*(*)())((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_CREATEARRAYTYPEMISMATCHEXCEPTION_OFFSET))();
		}

		static ::System::Boolean CanAssignArrayElement(::System::Type* FF234AD3F764F6AB, ::System::Type* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_CANASSIGNARRAYELEMENT_OFFSET))(FF234AD3F764F6AB, A729875DF9D84702);
		}

		static ::System::Void Reverse(::System::Array* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::System::Array*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_REVERSE_OFFSET))(E59ACB20668AB767);
		}

		static ::System::Array* UnsafeCreateInstance_1(::System::Type* A412C32D4CEA2DF1, ::System::Int32 F1B85C4E01A1DE6C, ::System::Int32 F6CB2736126BEF24)
		{
			return ((::System::Array*(*)(::System::Type*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_UNSAFECREATEINSTANCE_1_OFFSET))(A412C32D4CEA2DF1, F1B85C4E01A1DE6C, F6CB2736126BEF24);
		}

		static ::System::Void Sort_2(::System::Array* B5B009C02E580B9F, ::System::Array* A4EC6BB9DFA89506, ::System::Int32 A49D34EC4D431153, ::System::Int32 A766843D968F3F74, ::System::Collections::IComparer* E874405B57CDAFD0)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Collections::IComparer*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORT_2_OFFSET))(B5B009C02E580B9F, A4EC6BB9DFA89506, A49D34EC4D431153, A766843D968F3F74, E874405B57CDAFD0);
		}

		static ::System::Void Sort_3(::System::Array* B5B009C02E580B9F, ::System::Array* A4EC6BB9DFA89506, ::System::Collections::IComparer* E874405B57CDAFD0)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Array*, ::System::Collections::IComparer*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORT_3_OFFSET))(B5B009C02E580B9F, A4EC6BB9DFA89506, E874405B57CDAFD0);
		}

		static ::System::Int32 IndexOf_1(::System::Array* E59ACB20668AB767, ::System::Object* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::System::Array*, ::System::Object*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_INDEXOF_1_OFFSET))(E59ACB20668AB767, E195662459BB85EA, B767C25FFE5994C1, A8641AFB2F850245);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GET_LENGTH_OFFSET))(this);
		}

		static ::System::Void Copy(::System::Array* BD6B02CAC890D467, ::System::Int32 B4FCF44D2CE7CD88, ::System::Array* FCFA24D813833B0A, ::System::Int32 FD78F197F0498971, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_COPY_OFFSET))(BD6B02CAC890D467, B4FCF44D2CE7CD88, FCFA24D813833B0A, FD78F197F0498971, A766843D968F3F74);
		}

		static ::System::Void ConstrainedCopy(::System::Array* BD6B02CAC890D467, ::System::Int32 B4FCF44D2CE7CD88, ::System::Array* FCFA24D813833B0A, ::System::Int32 FD78F197F0498971, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_CONSTRAINEDCOPY_OFFSET))(BD6B02CAC890D467, B4FCF44D2CE7CD88, FCFA24D813833B0A, FD78F197F0498971, A766843D968F3F74);
		}

		::System::Int32 InternalArray__IReadOnlyCollection_get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_INTERNALARRAY__IREADONLYCOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::Int32 GetUpperBound(::System::Int32 E6D3DB19A8A77FC9)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETUPPERBOUND_OFFSET))(this, E6D3DB19A8A77FC9);
		}

		static ::System::Void Copy_1(::System::Array* BD6B02CAC890D467, ::System::Array* FCFA24D813833B0A, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Array*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_COPY_1_OFFSET))(BD6B02CAC890D467, FCFA24D813833B0A, A766843D968F3F74);
		}

		::System::Object* GetValue(::System::Int32 E7593F1423E693B0, ::System::Int32 A27B673EA0CC978D, ::System::Int32 F9C6731911D1207F)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETVALUE_OFFSET))(this, E7593F1423E693B0, A27B673EA0CC978D, F9C6731911D1207F);
		}

		::System::Int32 GetLength(::System::Int32 E6D3DB19A8A77FC9)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETLENGTH_OFFSET))(this, E6D3DB19A8A77FC9);
		}

		::System::Int64 get_LongLength()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GET_LONGLENGTH_OFFSET))(this);
		}

		::System::Object* System_Collections_IList_get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetValue(::System::Object* E195662459BB85EA, ::System::Int32 E7593F1423E693B0, ::System::Int32 A27B673EA0CC978D, ::System::Int32 F9C6731911D1207F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SETVALUE_OFFSET))(this, E195662459BB85EA, E7593F1423E693B0, A27B673EA0CC978D, F9C6731911D1207F);
		}

		static ::System::Boolean FastCopy(::System::Array* FF234AD3F764F6AB, ::System::Int32 F3BE4826402DE9A0, ::System::Array* BBF0633549F8E249, ::System::Int32 B56829B0AFCB7646, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Boolean(*)(::System::Array*, ::System::Int32, ::System::Array*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_FASTCOPY_OFFSET))(FF234AD3F764F6AB, F3BE4826402DE9A0, BBF0633549F8E249, B56829B0AFCB7646, A766843D968F3F74);
		}

		static ::System::Int32 LastIndexOf(::System::Array* E59ACB20668AB767, ::System::Object* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Int32(*)(::System::Array*, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_LASTINDEXOF_OFFSET))(E59ACB20668AB767, E195662459BB85EA, B767C25FFE5994C1);
		}

		::System::Void SetValue_1(::System::Object* E195662459BB85EA, ::System::Int64 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SETVALUE_1_OFFSET))(this, E195662459BB85EA, A49D34EC4D431153);
		}

		static ::System::Array* CreateInstance(::System::Type* A412C32D4CEA2DF1, ::Il2CppArray<::System::Int32>* F64F6ED21C685EBE)
		{
			return ((::System::Array*(*)(::System::Type*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_CREATEINSTANCE_OFFSET))(A412C32D4CEA2DF1, F64F6ED21C685EBE);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GET_ISREADONLY_OFFSET))(this);
		}

		::System::Object* GetValue_1(::System::Int64 E7593F1423E693B0, ::System::Int64 A27B673EA0CC978D)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETVALUE_1_OFFSET))(this, E7593F1423E693B0, A27B673EA0CC978D);
		}

		static ::System::Int32 BinarySearch(::System::Array* E59ACB20668AB767, ::System::Object* E195662459BB85EA, ::System::Collections::IComparer* E874405B57CDAFD0)
		{
			return ((::System::Int32(*)(::System::Array*, ::System::Object*, ::System::Collections::IComparer*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_BINARYSEARCH_OFFSET))(E59ACB20668AB767, E195662459BB85EA, E874405B57CDAFD0);
		}

		static ::System::Int32 BinarySearch_1(::System::Array* E59ACB20668AB767, ::System::Int32 A49D34EC4D431153, ::System::Int32 A766843D968F3F74, ::System::Object* E195662459BB85EA, ::System::Collections::IComparer* E874405B57CDAFD0)
		{
			return ((::System::Int32(*)(::System::Array*, ::System::Int32, ::System::Int32, ::System::Object*, ::System::Collections::IComparer*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_BINARYSEARCH_1_OFFSET))(E59ACB20668AB767, A49D34EC4D431153, A766843D968F3F74, E195662459BB85EA, E874405B57CDAFD0);
		}

		::System::Int32 get_Rank()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GET_RANK_OFFSET))(this);
		}

		::System::Void CopyTo(::System::Array* E59ACB20668AB767, ::System::Int64 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_COPYTO_OFFSET))(this, E59ACB20668AB767, A49D34EC4D431153);
		}

		::System::Void SetValue_2(::System::Object* E195662459BB85EA, ::System::Int32 E7593F1423E693B0, ::System::Int32 A27B673EA0CC978D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SETVALUE_2_OFFSET))(this, E195662459BB85EA, E7593F1423E693B0, A27B673EA0CC978D);
		}

		static ::System::Void Sort_6(::System::Array* E59ACB20668AB767, ::System::Int32 A49D34EC4D431153, ::System::Int32 A766843D968F3F74, ::System::Collections::IComparer* E874405B57CDAFD0)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Int32, ::System::Int32, ::System::Collections::IComparer*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORT_6_OFFSET))(E59ACB20668AB767, A49D34EC4D431153, A766843D968F3F74, E874405B57CDAFD0);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_INITIALIZE_OFFSET))(this);
		}

		static ::System::Void Sort_8(::System::Array* E59ACB20668AB767, ::System::Int32 A49D34EC4D431153, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORT_8_OFFSET))(E59ACB20668AB767, A49D34EC4D431153, A766843D968F3F74);
		}

		::System::Object* GetValue_2(::Il2CppArray<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETVALUE_2_OFFSET))(this, A43396FD6302A16B);
		}

		::System::Void System_Collections_IList_RemoveAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_REMOVEAT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Boolean get_IsSynchronized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GET_ISSYNCHRONIZED_OFFSET))(this);
		}

		static ::System::Void Copy_2(::System::Array* BD6B02CAC890D467, ::System::Array* FCFA24D813833B0A, ::System::Int64 A766843D968F3F74)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Array*, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_COPY_2_OFFSET))(BD6B02CAC890D467, FCFA24D813833B0A, A766843D968F3F74);
		}

		static ::System::Void Sort_10(::System::Array* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::System::Array*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORT_10_OFFSET))(E59ACB20668AB767);
		}

		::System::Void SetValue_3(::System::Object* E195662459BB85EA, ::System::Int64 E7593F1423E693B0, ::System::Int64 A27B673EA0CC978D, ::System::Int64 F9C6731911D1207F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int64, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SETVALUE_3_OFFSET))(this, E195662459BB85EA, E7593F1423E693B0, A27B673EA0CC978D, F9C6731911D1207F);
		}

		::System::Object* GetValue_3(::Il2CppArray<::System::Int64>* A43396FD6302A16B)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int64>*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETVALUE_3_OFFSET))(this, A43396FD6302A16B);
		}

		::System::Void InternalArray__RemoveAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_INTERNALARRAY__REMOVEAT_OFFSET))(this, A49D34EC4D431153);
		}

		static ::System::Void Sort_11(::System::Array* B5B009C02E580B9F, ::System::Array* A4EC6BB9DFA89506, ::System::Int32 A49D34EC4D431153, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Array*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORT_11_OFFSET))(B5B009C02E580B9F, A4EC6BB9DFA89506, A49D34EC4D431153, A766843D968F3F74);
		}

		::System::Void SetValue_4(::System::Object* E195662459BB85EA, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SETVALUE_4_OFFSET))(this, E195662459BB85EA, A49D34EC4D431153);
		}

		static ::System::Void Sort_12(::System::Array* E59ACB20668AB767, ::System::Collections::IComparer* E874405B57CDAFD0)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Collections::IComparer*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORT_12_OFFSET))(E59ACB20668AB767, E874405B57CDAFD0);
		}

		::System::Int32 System_Collections_ICollection_get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ICOLLECTION_GET_COUNT_OFFSET))(this);
		}

		static ::System::Int32 GetMedian(::System::Int32 EA0AECCBDBA8F333, ::System::Int32 B6058E1C9BF03F72)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETMEDIAN_OFFSET))(EA0AECCBDBA8F333, B6058E1C9BF03F72);
		}

		::System::Boolean get_IsFixedSize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GET_ISFIXEDSIZE_OFFSET))(this);
		}

		static ::System::Void Clear(::System::Array* E59ACB20668AB767, ::System::Int32 A49D34EC4D431153, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_CLEAR_OFFSET))(E59ACB20668AB767, A49D34EC4D431153, A766843D968F3F74);
		}

		::System::Object* GetValue_4(::System::Int32 E7593F1423E693B0, ::System::Int32 A27B673EA0CC978D)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETVALUE_4_OFFSET))(this, E7593F1423E693B0, A27B673EA0CC978D);
		}

		::System::Void System_Collections_IList_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_CLEAR_OFFSET))(this);
		}

		::System::Object* GetValue_5(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETVALUE_5_OFFSET))(this, A49D34EC4D431153);
		}

		static ::System::Void Reverse_1(::System::Array* E59ACB20668AB767, ::System::Int32 A49D34EC4D431153, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_REVERSE_1_OFFSET))(E59ACB20668AB767, A49D34EC4D431153, A766843D968F3F74);
		}

		static ::System::Int32 IndexOf_2(::System::Array* E59ACB20668AB767, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Array*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_INDEXOF_2_OFFSET))(E59ACB20668AB767, E195662459BB85EA);
		}

		::System::Void SetValue_5(::System::Object* E195662459BB85EA, ::System::Int64 E7593F1423E693B0, ::System::Int64 A27B673EA0CC978D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SETVALUE_5_OFFSET))(this, E195662459BB85EA, E7593F1423E693B0, A27B673EA0CC978D);
		}

		::System::Byte& GetRawSzArrayData()
		{
			return ((::System::Byte&(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETRAWSZARRAYDATA_OFFSET))(this);
		}

		::System::Object* GetValue_6(::System::Int64 E7593F1423E693B0, ::System::Int64 A27B673EA0CC978D, ::System::Int64 F9C6731911D1207F)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int64, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETVALUE_6_OFFSET))(this, E7593F1423E693B0, A27B673EA0CC978D, F9C6731911D1207F);
		}

		::System::Void System_Collections_IList_Remove(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_REMOVE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int32 IndexOf_3(::System::Array* E59ACB20668AB767, ::System::Object* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Int32(*)(::System::Array*, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_INDEXOF_3_OFFSET))(E59ACB20668AB767, E195662459BB85EA, B767C25FFE5994C1);
		}

		static ::System::Void Copy_3(::System::Array* BD6B02CAC890D467, ::System::Int64 B4FCF44D2CE7CD88, ::System::Array* FCFA24D813833B0A, ::System::Int64 FD78F197F0498971, ::System::Int64 A766843D968F3F74)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Int64, ::System::Array*, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_COPY_3_OFFSET))(BD6B02CAC890D467, B4FCF44D2CE7CD88, FCFA24D813833B0A, FD78F197F0498971, A766843D968F3F74);
		}

		::System::Int32 InternalArray__ICollection_get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_INTERNALARRAY__ICOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::Int32 System_Collections_IStructuralComparable_CompareTo(::System::Object* EA7DFFDE8620248D, ::System::Collections::IComparer* E874405B57CDAFD0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Collections::IComparer*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ISTRUCTURALCOMPARABLE_COMPARETO_OFFSET))(this, EA7DFFDE8620248D, E874405B57CDAFD0);
		}

		static ::System::Array* UnsafeCreateInstance_2(::System::Type* A412C32D4CEA2DF1, ::Il2CppArray<::System::Int32>* F64F6ED21C685EBE)
		{
			return ((::System::Array*(*)(::System::Type*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_UNSAFECREATEINSTANCE_2_OFFSET))(A412C32D4CEA2DF1, F64F6ED21C685EBE);
		}

		::System::Int32 System_Collections_IList_Add(::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_ADD_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Array* CreateInstance_1(::System::Type* A412C32D4CEA2DF1, ::System::Int32 F1B85C4E01A1DE6C, ::System::Int32 F6CB2736126BEF24, ::System::Int32 B388C878776F6707)
		{
			return ((::System::Array*(*)(::System::Type*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_CREATEINSTANCE_1_OFFSET))(A412C32D4CEA2DF1, F1B85C4E01A1DE6C, F6CB2736126BEF24, B388C878776F6707);
		}

		::System::Object* GetValueImpl(::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETVALUEIMPL_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void SetValueImpl(::System::Object* E195662459BB85EA, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SETVALUEIMPL_OFFSET))(this, E195662459BB85EA, AF78CCBDE604A425);
		}

		static ::System::Int32 CombineHashCodes(::System::Int32 F82DAD4164CA90E6, ::System::Int32 BF39F9AE981D580A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_COMBINEHASHCODES_OFFSET))(F82DAD4164CA90E6, BF39F9AE981D580A);
		}

		static ::System::Int32 LastIndexOf_3(::System::Array* E59ACB20668AB767, ::System::Object* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::System::Array*, ::System::Object*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_LASTINDEXOF_3_OFFSET))(E59ACB20668AB767, E195662459BB85EA, B767C25FFE5994C1, A8641AFB2F850245);
		}

		static ::System::Void ClearInternal(::System::Array* BF834F5665C88EA2, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_CLEARINTERNAL_OFFSET))(BF834F5665C88EA2, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Object* get_SyncRoot()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GET_SYNCROOT_OFFSET))(this);
		}

		::System::Void SetValue_6(::System::Object* E195662459BB85EA, ::Il2CppArray<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SETVALUE_6_OFFSET))(this, E195662459BB85EA, A43396FD6302A16B);
		}

		::System::Void System_Collections_IList_set_Item(::System::Int32 A49D34EC4D431153, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Void InternalArray__ICollection_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_INTERNALARRAY__ICOLLECTION_CLEAR_OFFSET))(this);
		}

		::System::Int64 GetLongLength(::System::Int32 E6D3DB19A8A77FC9)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETLONGLENGTH_OFFSET))(this, E6D3DB19A8A77FC9);
		}

		static ::System::Int32 BinarySearch_5(::System::Array* E59ACB20668AB767, ::System::Int32 A49D34EC4D431153, ::System::Int32 A766843D968F3F74, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Array*, ::System::Int32, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_BINARYSEARCH_5_OFFSET))(E59ACB20668AB767, A49D34EC4D431153, A766843D968F3F74, E195662459BB85EA);
		}

		::System::Void System_Collections_IList_Insert(::System::Int32 A49D34EC4D431153, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_INSERT_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Int32 GetRank()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETRANK_OFFSET))(this);
		}

		static ::System::Void Sort_15(::System::Array* B5B009C02E580B9F, ::System::Array* A4EC6BB9DFA89506)
		{
			return ((::System::Void(*)(::System::Array*, ::System::Array*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SORT_15_OFFSET))(B5B009C02E580B9F, A4EC6BB9DFA89506);
		}

		static ::System::Array* CreateInstance_2(::System::Type* A412C32D4CEA2DF1, ::Il2CppArray<::System::Int32>* F64F6ED21C685EBE, ::Il2CppArray<::System::Int32>* F5F0BF6209E540D3)
		{
			return ((::System::Array*(*)(::System::Type*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_CREATEINSTANCE_2_OFFSET))(A412C32D4CEA2DF1, F64F6ED21C685EBE, F5F0BF6209E540D3);
		}

		::System::Boolean System_Collections_IList_get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_GET_ISREADONLY_OFFSET))(this);
		}

		::System::Boolean System_Collections_IList_Contains(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_CONTAINS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetValue_7(::System::Object* E195662459BB85EA, ::Il2CppArray<::System::Int64>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Il2CppArray<::System::Int64>*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SETVALUE_7_OFFSET))(this, E195662459BB85EA, A43396FD6302A16B);
		}

		static ::System::Array* CreateInstance_3(::System::Type* A412C32D4CEA2DF1, ::System::Int32 F1B85C4E01A1DE6C, ::System::Int32 F6CB2736126BEF24)
		{
			return ((::System::Array*(*)(::System::Type*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_CREATEINSTANCE_3_OFFSET))(A412C32D4CEA2DF1, F1B85C4E01A1DE6C, F6CB2736126BEF24);
		}

		static ::System::Int32 LastIndexOf_5(::System::Array* E59ACB20668AB767, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Array*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_LASTINDEXOF_5_OFFSET))(E59ACB20668AB767, E195662459BB85EA);
		}

		::System::Int32 System_Collections_IList_IndexOf(::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ILIST_INDEXOF_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetLowerBound(::System::Int32 E6D3DB19A8A77FC9)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETLOWERBOUND_OFFSET))(this, E6D3DB19A8A77FC9);
		}

		::System::Void CopyTo_1(::System::Array* E59ACB20668AB767, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_COPYTO_1_OFFSET))(this, E59ACB20668AB767, A49D34EC4D431153);
		}

		static ::System::Array* CreateInstanceImpl(::System::Type* A412C32D4CEA2DF1, ::Il2CppArray<::System::Int32>* F64F6ED21C685EBE, ::Il2CppArray<::System::Int32>* A8ED4D0DFAAA0FDA)
		{
			return ((::System::Array*(*)(::System::Type*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_CREATEINSTANCEIMPL_OFFSET))(A412C32D4CEA2DF1, F64F6ED21C685EBE, A8ED4D0DFAAA0FDA);
		}

		static ::System::Array* CreateInstance_4(::System::Type* A412C32D4CEA2DF1, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Array*(*)(::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_CREATEINSTANCE_4_OFFSET))(A412C32D4CEA2DF1, A766843D968F3F74);
		}

		::System::Object* GetValue_7(::System::Int64 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_GETVALUE_7_OFFSET))(this, A49D34EC4D431153);
		}

		static ::System::Int32 BinarySearch_6(::System::Array* E59ACB20668AB767, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Array*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_BINARYSEARCH_6_OFFSET))(E59ACB20668AB767, E195662459BB85EA);
		}

		static ::System::Array* CreateInstance_5(::System::Type* A412C32D4CEA2DF1, ::Il2CppArray<::System::Int64>* F64F6ED21C685EBE)
		{
			return ((::System::Array*(*)(::System::Type*, ::Il2CppArray<::System::Int64>*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_CREATEINSTANCE_5_OFFSET))(A412C32D4CEA2DF1, F64F6ED21C685EBE);
		}

		::System::Boolean System_Collections_IStructuralEquatable_Equals(::System::Object* EA7DFFDE8620248D, ::System::Collections::IEqualityComparer* E874405B57CDAFD0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Collections::IEqualityComparer*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ISTRUCTURALEQUATABLE_EQUALS_OFFSET))(this, EA7DFFDE8620248D, E874405B57CDAFD0);
		}

		::System::Int32 System_Collections_IStructuralEquatable_GetHashCode(::System::Collections::IEqualityComparer* E874405B57CDAFD0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::IEqualityComparer*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAY_SYSTEM_COLLECTIONS_ISTRUCTURALEQUATABLE_GETHASHCODE_OFFSET))(this, E874405B57CDAFD0);
		}
	};
}
