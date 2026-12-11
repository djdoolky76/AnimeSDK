#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/CompareOptions.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Globalization { class CultureInfo; }
namespace System::Globalization { class ISimpleCollator; }
namespace System::Globalization { class SortKey; }
namespace System::Globalization { class SortVersion; }

#define SYSTEM_GLOBALIZATION_COMPAREINFO_COMPAREOPTIONIGNORECASE_OFFSET UNITYSDK_OFFSET(0x143D5FC0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_COMPAREORDINALIGNORECASE_1_OFFSET UNITYSDK_OFFSET(0x143C3110)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_COMPAREORDINALIGNORECASE_OFFSET UNITYSDK_OFFSET(0x143D5960)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARESTRINGORDINALIGNORECASE_OFFSET UNITYSDK_OFFSET(0x143D4120)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARESTRING_1_OFFSET UNITYSDK_OFFSET(0x143D5ED0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARESTRING_OFFSET UNITYSDK_OFFSET(0x143D4DD0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_1_OFFSET UNITYSDK_OFFSET(0x143D4820)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_2_OFFSET UNITYSDK_OFFSET(0x143D5DA0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_3_OFFSET UNITYSDK_OFFSET(0x143D6110)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_OFFSET UNITYSDK_OFFSET(0x143D2860)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_CREATESORTKEYCORE_OFFSET UNITYSDK_OFFSET(0x143D52D0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_CREATESORTKEY_OFFSET UNITYSDK_OFFSET(0x143D4CD0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ENDSWITH_1_OFFSET UNITYSDK_OFFSET(0x143D3A20)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ENDSWITH_OFFSET UNITYSDK_OFFSET(0x143D3360)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x143D5DD0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GETCOLLATOR_OFFSET UNITYSDK_OFFSET(0x143D3090)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GETCOMPAREINFO_OFFSET UNITYSDK_OFFSET(0x143D4A40)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODEOFSTRINGCORE_OFFSET UNITYSDK_OFFSET(0x143D46E0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODEOFSTRING_OFFSET UNITYSDK_OFFSET(0x143D4720)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODE_1_OFFSET UNITYSDK_OFFSET(0x143D6080)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x143D4AB0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GETIGNORECASEHASH_OFFSET UNITYSDK_OFFSET(0x143D3580)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GETSORTKEY_OFFSET UNITYSDK_OFFSET(0x143D4AF0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x143D57E0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_GET_USEMANAGEDCOLLATION_OFFSET UNITYSDK_OFFSET(0x143D3FF0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INDEXOFCORE_OFFSET UNITYSDK_OFFSET(0x143D5D30)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INDEXOFORDINALCORE_OFFSET UNITYSDK_OFFSET(0x143D56B0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INDEXOFORDINAL_OFFSET UNITYSDK_OFFSET(0x143D5500)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INDEXOF_1_OFFSET UNITYSDK_OFFSET(0x143D5A90)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INDEXOF_OFFSET UNITYSDK_OFFSET(0x143D27F0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INITSORT_OFFSET UNITYSDK_OFFSET(0x143D34B0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_ICALL_OFFSET UNITYSDK_OFFSET(0x143D2F70)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_MANAGED_OFFSET UNITYSDK_OFFSET(0x143D6430)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_OFFSET UNITYSDK_OFFSET(0x143D5F70)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_SWITCH_OFFSET UNITYSDK_OFFSET(0x143D2D60)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_ICALL_OFFSET UNITYSDK_OFFSET(0x143D2410)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_MANAGED_OFFSET UNITYSDK_OFFSET(0x143D2F80)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_OFFSET UNITYSDK_OFFSET(0x143D2340)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_SWITCH_OFFSET UNITYSDK_OFFSET(0x143D3C10)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INVARIANTCREATESORTKEY_OFFSET UNITYSDK_OFFSET(0x143D4B10)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INVARIANTFINDSTRING_OFFSET UNITYSDK_OFFSET(0x143D4310)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INVARIANTINDEXOF_OFFSET UNITYSDK_OFFSET(0x143D4D70)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INVARIANTLASTINDEXOF_OFFSET UNITYSDK_OFFSET(0x143D42A0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_INVARIANTTOUPPER_OFFSET UNITYSDK_OFFSET(0x143D46D0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ISPREFIX_1_OFFSET UNITYSDK_OFFSET(0x143D3840)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ISPREFIX_OFFSET UNITYSDK_OFFSET(0x143D24D0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ISSUFFIX_1_OFFSET UNITYSDK_OFFSET(0x143D38F0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ISSUFFIX_OFFSET UNITYSDK_OFFSET(0x143D32B0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_LASTINDEXOFCORE_OFFSET UNITYSDK_OFFSET(0x143D5270)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_LASTINDEXOFORDINALCORE_OFFSET UNITYSDK_OFFSET(0x143D54B0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_LASTINDEXOFORDINAL_OFFSET UNITYSDK_OFFSET(0x143D51B0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_LASTINDEXOF_OFFSET UNITYSDK_OFFSET(0x143D4F00)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZED_1_OFFSET UNITYSDK_OFFSET(0x143D3460)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x143D3410)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZING_OFFSET UNITYSDK_OFFSET(0x143D54F0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_ONSERIALIZING_OFFSET UNITYSDK_OFFSET(0x143D5910)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_STARTSWITH_1_OFFSET UNITYSDK_OFFSET(0x143D2600)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_STARTSWITH_OFFSET UNITYSDK_OFFSET(0x143D34D0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x143D40D0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x143D6030)
#define SYSTEM_GLOBALIZATION_COMPAREINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x143D4A00)
#define SYSTEM_GLOBALIZATION_COMPAREINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x143D52A0)
#define SYSTEM_GLOBALIZATION_COMPAREINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x143D3820)

namespace System::Globalization
{
	inline static constexpr unsigned int CompareInfo_TypeDefinitionIndex = 43476;

	class CompareInfo : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Globalization::ISimpleCollator*>** StaticGet_collators()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Globalization::ISimpleCollator*>**)Il2CppClass::FromTypeDefinitionIndex(CompareInfo_TypeDefinitionIndex)->GetStaticField(0x2C848, 2);
		}
		static ::System::Globalization::CompareInfo** StaticGet_Invariant()
		{
			return (::System::Globalization::CompareInfo**)Il2CppClass::FromTypeDefinitionIndex(CompareInfo_TypeDefinitionIndex)->GetStaticField(0x2C850, 2);
		}
		static ::System::Boolean* StaticGet_managedCollationChecked()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CompareInfo_TypeDefinitionIndex)->GetStaticField(0xD308, 1);
		}
		static ::System::Boolean* StaticGet_managedCollation()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CompareInfo_TypeDefinitionIndex)->GetStaticField(0xD309, 1);
		}
		// static const ::System::Globalization::CompareOptions ValidIndexMaskOffFlags = -0x20; // 0x0
		// static const ::System::Globalization::CompareOptions ValidCompareMaskOffFlags = -0x20000020; // 0x0
		// static const ::System::Globalization::CompareOptions ValidHashCodeOfStringMaskOffFlags = -0x20; // 0x0
		// static const ::System::Globalization::CompareOptions ValidSortkeyCtorMaskOffFlags = -0x20000020; // 0x0
		::System::Globalization::ISimpleCollator* collator; // 0x10
		::System::String* m_name; // 0x18
		::System::String* _sortName; // 0x20
		::System::Globalization::SortVersion* m_SortVersion; // 0x28
		::System::Int32 culture; // 0x30

		::System::Void _ctor(::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO__CTOR_OFFSET))(this, B098E1F4900EE37A);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Int32 internal_index(::System::String* FF234AD3F764F6AB, ::System::Int32 B6127B42A8F743C1, ::System::Int32 A8641AFB2F850245, ::System::String* E195662459BB85EA, ::System::Boolean B2F74ABFCB1811C7)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_OFFSET))(FF234AD3F764F6AB, B6127B42A8F743C1, A8641AFB2F850245, E195662459BB85EA, B2F74ABFCB1811C7);
		}

		::System::Boolean IsPrefix(::System::String* FF234AD3F764F6AB, ::System::String* EBD30E67C619EA94, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_ISPREFIX_OFFSET))(this, FF234AD3F764F6AB, EBD30E67C619EA94, ACC27FDF5E202582);
		}

		::System::Int32 IndexOf(::System::String* FF234AD3F764F6AB, ::System::String* E195662459BB85EA, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INDEXOF_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, ACC27FDF5E202582);
		}

		::System::Int32 Compare(::System::String* AD62EB3901F3DD16, ::System::Int32 F2C2C310E98098C1, ::System::Int32 F1B85C4E01A1DE6C, ::System::String* ACE57AA62A7659C4, ::System::Int32 B4D32E4716FCDE68, ::System::Int32 F6CB2736126BEF24, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_OFFSET))(this, AD62EB3901F3DD16, F2C2C310E98098C1, F1B85C4E01A1DE6C, ACE57AA62A7659C4, B4D32E4716FCDE68, F6CB2736126BEF24, ACC27FDF5E202582);
		}

		static ::System::Int32 internal_compare_icall(::PVOID B1482D17CB33A2D0, ::System::Int32 F1B85C4E01A1DE6C, ::PVOID E3723668E456CA61, ::System::Int32 F6CB2736126BEF24, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_ICALL_OFFSET))(B1482D17CB33A2D0, F1B85C4E01A1DE6C, E3723668E456CA61, F6CB2736126BEF24, ACC27FDF5E202582);
		}

		::System::Int32 internal_index_managed(::System::String* B41DE508343100AE, ::System::Int32 B6127B42A8F743C1, ::System::Int32 A8641AFB2F850245, ::System::String* FC7F4C16E458D690, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6, ::System::Boolean B2F74ABFCB1811C7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Globalization::CompareOptions, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_MANAGED_OFFSET))(this, B41DE508343100AE, B6127B42A8F743C1, A8641AFB2F850245, FC7F4C16E458D690, BF9A2017C2C9C7C6, B2F74ABFCB1811C7);
		}

		::System::Boolean IsSuffix(::System::ReadOnlySpan_1<::System::Char> FF234AD3F764F6AB, ::System::ReadOnlySpan_1<::System::Char> B03A2CA4485736E4, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_ISSUFFIX_OFFSET))(this, FF234AD3F764F6AB, B03A2CA4485736E4, ACC27FDF5E202582);
		}

		::System::Void OnDeserialized(::System::Runtime::Serialization::StreamingContext B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZED_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void InitSort(::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INITSORT_OFFSET))(this, B098E1F4900EE37A);
		}

		::System::Boolean StartsWith(::System::ReadOnlySpan_1<::System::Char> FF234AD3F764F6AB, ::System::ReadOnlySpan_1<::System::Char> EBD30E67C619EA94, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_STARTSWITH_OFFSET))(this, FF234AD3F764F6AB, EBD30E67C619EA94, ACC27FDF5E202582);
		}

		::System::Void OnDeserialized_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZED_1_OFFSET))(this);
		}

		static ::System::Int32 GetIgnoreCaseHash(::System::String* FF234AD3F764F6AB)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_GETIGNORECASEHASH_OFFSET))(FF234AD3F764F6AB);
		}

		::System::Boolean IsPrefix_1(::System::ReadOnlySpan_1<::System::Char> FF234AD3F764F6AB, ::System::ReadOnlySpan_1<::System::Char> EBD30E67C619EA94, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_ISPREFIX_1_OFFSET))(this, FF234AD3F764F6AB, EBD30E67C619EA94, ACC27FDF5E202582);
		}

		::System::Boolean IsSuffix_1(::System::String* FF234AD3F764F6AB, ::System::String* B03A2CA4485736E4, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_ISSUFFIX_1_OFFSET))(this, FF234AD3F764F6AB, B03A2CA4485736E4, ACC27FDF5E202582);
		}

		::System::Int32 internal_index_switch(::System::String* B41DE508343100AE, ::System::Int32 B6127B42A8F743C1, ::System::Int32 A8641AFB2F850245, ::System::String* FC7F4C16E458D690, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6, ::System::Boolean B2F74ABFCB1811C7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Globalization::CompareOptions, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_SWITCH_OFFSET))(this, B41DE508343100AE, B6127B42A8F743C1, A8641AFB2F850245, FC7F4C16E458D690, BF9A2017C2C9C7C6, B2F74ABFCB1811C7);
		}

		static ::System::Int32 internal_index_icall(::PVOID FF234AD3F764F6AB, ::System::Int32 B6127B42A8F743C1, ::System::Int32 A8641AFB2F850245, ::PVOID E195662459BB85EA, ::System::Int32 BAF175DC0D2DC643, ::System::Boolean B2F74ABFCB1811C7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_INDEX_ICALL_OFFSET))(FF234AD3F764F6AB, B6127B42A8F743C1, A8641AFB2F850245, E195662459BB85EA, BAF175DC0D2DC643, B2F74ABFCB1811C7);
		}

		::System::Void System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::System::Object* E2BC5F5CB3DD818F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET))(this, E2BC5F5CB3DD818F);
		}

		static ::System::Int32 CompareStringOrdinalIgnoreCase(::PVOID B22ECED47B54FD01, ::System::Int32 F1B85C4E01A1DE6C, ::PVOID FFF51409A5D9820B, ::System::Int32 F6CB2736126BEF24)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARESTRINGORDINALIGNORECASE_OFFSET))(B22ECED47B54FD01, F1B85C4E01A1DE6C, FFF51409A5D9820B, F6CB2736126BEF24);
		}

		static ::System::Int32 InvariantLastIndexOf(::System::String* FF234AD3F764F6AB, ::System::String* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Int32(*)(::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INVARIANTLASTINDEXOF_OFFSET))(FF234AD3F764F6AB, E195662459BB85EA, B767C25FFE5994C1, A8641AFB2F850245, AB4F8487C7E67063);
		}

		static ::System::Int32 InvariantFindString(::PVOID FF234AD3F764F6AB, ::System::Int32 AFA7EF266AA06D58, ::PVOID E195662459BB85EA, ::System::Int32 EB774D9F03C40833, ::System::Boolean AB4F8487C7E67063, ::System::Boolean BE821AEA28752116)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INVARIANTFINDSTRING_OFFSET))(FF234AD3F764F6AB, AFA7EF266AA06D58, E195662459BB85EA, EB774D9F03C40833, AB4F8487C7E67063, BE821AEA28752116);
		}

		::System::Int32 GetHashCodeOfStringCore(::System::String* FF234AD3F764F6AB, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODEOFSTRINGCORE_OFFSET))(this, FF234AD3F764F6AB, ACC27FDF5E202582);
		}

		::System::Int32 GetHashCodeOfString(::System::String* FF234AD3F764F6AB, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODEOFSTRING_OFFSET))(this, FF234AD3F764F6AB, ACC27FDF5E202582);
		}

		::System::Int32 Compare_1(::System::String* AD62EB3901F3DD16, ::System::String* ACE57AA62A7659C4, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_1_OFFSET))(this, AD62EB3901F3DD16, ACE57AA62A7659C4, ACC27FDF5E202582);
		}

		static ::System::Globalization::CompareInfo* GetCompareInfo(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Globalization::CompareInfo*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_GETCOMPAREINFO_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODE_OFFSET))(this);
		}

		::System::Globalization::SortKey* GetSortKey(::System::String* FF234AD3F764F6AB, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Globalization::SortKey*(*)(::PVOID, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_GETSORTKEY_OFFSET))(this, FF234AD3F764F6AB, ACC27FDF5E202582);
		}

		static ::System::Int32 InvariantIndexOf(::System::String* FF234AD3F764F6AB, ::System::String* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Int32(*)(::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INVARIANTINDEXOF_OFFSET))(FF234AD3F764F6AB, E195662459BB85EA, B767C25FFE5994C1, A8641AFB2F850245, AB4F8487C7E67063);
		}

		::System::Int32 CompareString(::System::ReadOnlySpan_1<::System::Char> AD62EB3901F3DD16, ::System::ReadOnlySpan_1<::System::Char> ACE57AA62A7659C4, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARESTRING_OFFSET))(this, AD62EB3901F3DD16, ACE57AA62A7659C4, ACC27FDF5E202582);
		}

		static ::System::Boolean get_UseManagedCollation()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_GET_USEMANAGEDCOLLATION_OFFSET))();
		}

		::System::Globalization::ISimpleCollator* GetCollator()
		{
			return ((::System::Globalization::ISimpleCollator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_GETCOLLATOR_OFFSET))(this);
		}

		::System::Int32 LastIndexOf(::System::String* FF234AD3F764F6AB, ::System::String* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_LASTINDEXOF_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, B767C25FFE5994C1, A8641AFB2F850245, ACC27FDF5E202582);
		}

		::System::Int32 LastIndexOfCore(::System::String* FF234AD3F764F6AB, ::System::String* A729875DF9D84702, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_LASTINDEXOFCORE_OFFSET))(this, FF234AD3F764F6AB, A729875DF9D84702, B767C25FFE5994C1, A8641AFB2F850245, ACC27FDF5E202582);
		}

		::System::Globalization::SortKey* CreateSortKeyCore(::System::String* FF234AD3F764F6AB, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Globalization::SortKey*(*)(::PVOID, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_CREATESORTKEYCORE_OFFSET))(this, FF234AD3F764F6AB, ACC27FDF5E202582);
		}

		::System::Globalization::SortKey* CreateSortKey(::System::String* FF234AD3F764F6AB, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Globalization::SortKey*(*)(::PVOID, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_CREATESORTKEY_OFFSET))(this, FF234AD3F764F6AB, ACC27FDF5E202582);
		}

		::System::Int32 LastIndexOfOrdinal(::System::String* FF234AD3F764F6AB, ::System::String* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_LASTINDEXOFORDINAL_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, B767C25FFE5994C1, A8641AFB2F850245, AB4F8487C7E67063);
		}

		::System::Void OnDeserializing(::System::Runtime::Serialization::StreamingContext B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_ONDESERIALIZING_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean EndsWith(::System::ReadOnlySpan_1<::System::Char> FF234AD3F764F6AB, ::System::ReadOnlySpan_1<::System::Char> B03A2CA4485736E4, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_ENDSWITH_OFFSET))(this, FF234AD3F764F6AB, B03A2CA4485736E4, ACC27FDF5E202582);
		}

		::System::Int32 IndexOfOrdinal(::System::String* FF234AD3F764F6AB, ::System::String* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INDEXOFORDINAL_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, B767C25FFE5994C1, A8641AFB2F850245, AB4F8487C7E67063);
		}

		::System::Globalization::SortKey* InvariantCreateSortKey(::System::String* FF234AD3F764F6AB, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Globalization::SortKey*(*)(::PVOID, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INVARIANTCREATESORTKEY_OFFSET))(this, FF234AD3F764F6AB, ACC27FDF5E202582);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_GET_NAME_OFFSET))(this);
		}

		static ::System::Int32 IndexOfOrdinalCore(::System::String* FF234AD3F764F6AB, ::System::String* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Int32(*)(::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INDEXOFORDINALCORE_OFFSET))(FF234AD3F764F6AB, E195662459BB85EA, B767C25FFE5994C1, A8641AFB2F850245, AB4F8487C7E67063);
		}

		::System::Void OnSerializing(::System::Runtime::Serialization::StreamingContext B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_ONSERIALIZING_OFFSET))(this, B3A520062982CAA4);
		}

		static ::System::Int32 LastIndexOfOrdinalCore(::System::String* FF234AD3F764F6AB, ::System::String* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Int32(*)(::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_LASTINDEXOFORDINALCORE_OFFSET))(FF234AD3F764F6AB, E195662459BB85EA, B767C25FFE5994C1, A8641AFB2F850245, AB4F8487C7E67063);
		}

		static ::System::Int32 CompareOrdinalIgnoreCase(::System::String* EC5CD1B81F3D395F, ::System::Int32 A40FE4326F9EEEBC, ::System::Int32 ACB2BD35A8D8AEE2, ::System::String* EA4E082E087C161A, ::System::Int32 F5B7A29234523EE7, ::System::Int32 B9B92DE416749092)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_COMPAREORDINALIGNORECASE_OFFSET))(EC5CD1B81F3D395F, A40FE4326F9EEEBC, ACB2BD35A8D8AEE2, EA4E082E087C161A, F5B7A29234523EE7, B9B92DE416749092);
		}

		::System::Int32 IndexOf_1(::System::String* FF234AD3F764F6AB, ::System::String* E195662459BB85EA, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INDEXOF_1_OFFSET))(this, FF234AD3F764F6AB, E195662459BB85EA, B767C25FFE5994C1, A8641AFB2F850245, ACC27FDF5E202582);
		}

		::System::Int32 Compare_2(::System::String* AD62EB3901F3DD16, ::System::String* ACE57AA62A7659C4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_2_OFFSET))(this, AD62EB3901F3DD16, ACE57AA62A7659C4);
		}

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int32 CompareOrdinalIgnoreCase_1(::System::ReadOnlySpan_1<::System::Char> EC5CD1B81F3D395F, ::System::ReadOnlySpan_1<::System::Char> EA4E082E087C161A)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_COMPAREORDINALIGNORECASE_1_OFFSET))(EC5CD1B81F3D395F, EA4E082E087C161A);
		}

		::System::Int32 IndexOfCore(::System::String* FF234AD3F764F6AB, ::System::String* A729875DF9D84702, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A8641AFB2F850245, ::System::Globalization::CompareOptions ACC27FDF5E202582, ::PVOID E5D1D68D79C0FD55)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions, ::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INDEXOFCORE_OFFSET))(this, FF234AD3F764F6AB, A729875DF9D84702, B767C25FFE5994C1, A8641AFB2F850245, ACC27FDF5E202582, E5D1D68D79C0FD55);
		}

		static ::System::Char InvariantToUpper(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Char(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INVARIANTTOUPPER_OFFSET))(A9CF98C4ADA39894);
		}

		::System::Int32 CompareString_1(::System::ReadOnlySpan_1<::System::Char> AD62EB3901F3DD16, ::System::String* ACE57AA62A7659C4, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARESTRING_1_OFFSET))(this, AD62EB3901F3DD16, ACE57AA62A7659C4, ACC27FDF5E202582);
		}

		static ::System::Int32 internal_compare(::System::String* B1482D17CB33A2D0, ::System::Int32 F2C2C310E98098C1, ::System::Int32 F1B85C4E01A1DE6C, ::System::String* E3723668E456CA61, ::System::Int32 B4D32E4716FCDE68, ::System::Int32 F6CB2736126BEF24, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_OFFSET))(B1482D17CB33A2D0, F2C2C310E98098C1, F1B85C4E01A1DE6C, E3723668E456CA61, B4D32E4716FCDE68, F6CB2736126BEF24, ACC27FDF5E202582);
		}

		::System::Int32 CompareOptionIgnoreCase(::System::ReadOnlySpan_1<::System::Char> AD62EB3901F3DD16, ::System::ReadOnlySpan_1<::System::Char> ACE57AA62A7659C4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_COMPAREOPTIONIGNORECASE_OFFSET))(this, AD62EB3901F3DD16, ACE57AA62A7659C4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode_1(::System::String* FF234AD3F764F6AB, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_GETHASHCODE_1_OFFSET))(this, FF234AD3F764F6AB, ACC27FDF5E202582);
		}

		::System::Int32 Compare_3(::System::ReadOnlySpan_1<::System::Char> AD62EB3901F3DD16, ::System::String* ACE57AA62A7659C4, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_COMPARE_3_OFFSET))(this, AD62EB3901F3DD16, ACE57AA62A7659C4, ACC27FDF5E202582);
		}

		::System::Boolean EndsWith_1(::System::String* FF234AD3F764F6AB, ::System::String* B03A2CA4485736E4, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_ENDSWITH_1_OFFSET))(this, FF234AD3F764F6AB, B03A2CA4485736E4, ACC27FDF5E202582);
		}

		::System::Boolean StartsWith_1(::System::String* FF234AD3F764F6AB, ::System::String* EBD30E67C619EA94, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_STARTSWITH_1_OFFSET))(this, FF234AD3F764F6AB, EBD30E67C619EA94, ACC27FDF5E202582);
		}

		::System::Int32 internal_compare_managed(::System::String* B1482D17CB33A2D0, ::System::Int32 F2C2C310E98098C1, ::System::Int32 F1B85C4E01A1DE6C, ::System::String* E3723668E456CA61, ::System::Int32 B4D32E4716FCDE68, ::System::Int32 F6CB2736126BEF24, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_MANAGED_OFFSET))(this, B1482D17CB33A2D0, F2C2C310E98098C1, F1B85C4E01A1DE6C, E3723668E456CA61, B4D32E4716FCDE68, F6CB2736126BEF24, ACC27FDF5E202582);
		}

		::System::Int32 internal_compare_switch(::System::String* B1482D17CB33A2D0, ::System::Int32 F2C2C310E98098C1, ::System::Int32 F1B85C4E01A1DE6C, ::System::String* E3723668E456CA61, ::System::Int32 B4D32E4716FCDE68, ::System::Int32 F6CB2736126BEF24, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_COMPAREINFO_INTERNAL_COMPARE_SWITCH_OFFSET))(this, B1482D17CB33A2D0, F2C2C310E98098C1, F1B85C4E01A1DE6C, E3723668E456CA61, B4D32E4716FCDE68, F6CB2736126BEF24, ACC27FDF5E202582);
		}
	};
}
