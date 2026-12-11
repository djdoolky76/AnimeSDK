#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Globalization/Unicode/SimpleCollator_ExtenderType.h"
#include "unitysdk/System/Globalization/CompareOptions.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Mono/Globalization/Unicode/SimpleCollator_Context.h"

namespace Mono::Globalization::Unicode { class CodePointIndexer; }
namespace Mono::Globalization::Unicode { class Contraction; }
namespace Mono::Globalization::Unicode { class Level2Map; }
namespace Mono::Globalization::Unicode { class SortKeyBuffer; }
namespace System { class String; }
namespace System::Globalization { class CultureInfo; }
namespace System::Globalization { class SortKey; }
namespace System::Globalization { class TextInfo; }

#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_CATEGORY_OFFSET UNITYSDK_OFFSET(0x1419B1C0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_CLEARBUFFER_OFFSET UNITYSDK_OFFSET(0x14197FF0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_COMPAREFLAGPAIR_OFFSET UNITYSDK_OFFSET(0x141A57C0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_COMPAREINTERNAL_OFFSET UNITYSDK_OFFSET(0x1419B8B0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_COMPARE_OFFSET UNITYSDK_OFFSET(0x14197F10)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILLSORTKEYRAW_OFFSET UNITYSDK_OFFSET(0x141A5870)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILLSURROGATESORTKEYRAW_OFFSET UNITYSDK_OFFSET(0x1419A6C0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILTEREXTENDER_OFFSET UNITYSDK_OFFSET(0x141A5530)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILTEROPTIONS_OFFSET UNITYSDK_OFFSET(0x1419B120)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETCONTRACTION_1_OFFSET UNITYSDK_OFFSET(0x1419AE10)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETCONTRACTION_OFFSET UNITYSDK_OFFSET(0x1419A420)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETEXTENDERTYPE_OFFSET UNITYSDK_OFFSET(0x14198EC0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETNEUTRALCULTURE_OFFSET UNITYSDK_OFFSET(0x141A7A80)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETSORTKEY_1_OFFSET UNITYSDK_OFFSET(0x141A7C40)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETSORTKEY_2_OFFSET UNITYSDK_OFFSET(0x141983B0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETSORTKEY_OFFSET UNITYSDK_OFFSET(0x14198380)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETTAILCONTRACTION_1_OFFSET UNITYSDK_OFFSET(0x14198760)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETTAILCONTRACTION_OFFSET UNITYSDK_OFFSET(0x14198480)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOFORDINAL_1_OFFSET UNITYSDK_OFFSET(0x1419AD70)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOFORDINAL_OFFSET UNITYSDK_OFFSET(0x14198960)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOFSORTKEY_OFFSET UNITYSDK_OFFSET(0x1419B4D0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOF_1_OFFSET UNITYSDK_OFFSET(0x141A77D0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOF_OFFSET UNITYSDK_OFFSET(0x1419A770)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISHALFKANA_OFFSET UNITYSDK_OFFSET(0x14198360)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISIGNORABLE_OFFSET UNITYSDK_OFFSET(0x1419AD40)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISPREFIX_1_OFFSET UNITYSDK_OFFSET(0x1419B560)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISPREFIX_2_OFFSET UNITYSDK_OFFSET(0x141A7B40)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISPREFIX_OFFSET UNITYSDK_OFFSET(0x141A7B10)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISSAFE_OFFSET UNITYSDK_OFFSET(0x141A54D0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISSUFFIX_1_OFFSET UNITYSDK_OFFSET(0x141A6C60)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISSUFFIX_OFFSET UNITYSDK_OFFSET(0x141989B0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOFORDINAL_OFFSET UNITYSDK_OFFSET(0x1419A580)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOFSORTKEY_OFFSET UNITYSDK_OFFSET(0x1419B5E0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOF_1_OFFSET UNITYSDK_OFFSET(0x14198AE0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOF_OFFSET UNITYSDK_OFFSET(0x141A6C90)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LEVEL1_OFFSET UNITYSDK_OFFSET(0x1419B220)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LEVEL2_OFFSET UNITYSDK_OFFSET(0x1419B3E0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESBACKWARDCORE_OFFSET UNITYSDK_OFFSET(0x14198F80)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESBACKWARD_OFFSET UNITYSDK_OFFSET(0x14198CF0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESFORWARDCORE_OFFSET UNITYSDK_OFFSET(0x141A6750)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESFORWARD_OFFSET UNITYSDK_OFFSET(0x141A6580)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x14198050)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_QUICKINDEXOF_OFFSET UNITYSDK_OFFSET(0x1419A2E0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_SETCJKTABLE_OFFSET UNITYSDK_OFFSET(0x141A6490)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_SYSTEM_GLOBALIZATION_ISIMPLECOLLATOR_COMPARE_OFFSET UNITYSDK_OFFSET(0x14197E30)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_TODASHTYPEVALUE_OFFSET UNITYSDK_OFFSET(0x14198340)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x141A7A30)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x141A6040)

namespace Mono::Globalization::Unicode
{
	inline static constexpr unsigned int SimpleCollator_TypeDefinitionIndex = 41977;

	class SimpleCollator : public ::System::Object
	{
	public:
		static ::Mono::Globalization::Unicode::SimpleCollator** StaticGet_invariant()
		{
			return (::Mono::Globalization::Unicode::SimpleCollator**)Il2CppClass::FromTypeDefinitionIndex(SimpleCollator_TypeDefinitionIndex)->GetStaticField(0x2C3E8, 2);
		}
		::Il2CppArray<::System::Byte>* unsafeFlags; // 0x10
		::Mono::Globalization::Unicode::CodePointIndexer* cjkLv2Indexer; // 0x18
		::System::Globalization::TextInfo* textInfo; // 0x20
		::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>* contractions; // 0x28
		::Il2CppArray<::Mono::Globalization::Unicode::Level2Map*>* level2Maps; // 0x30
		::Mono::Globalization::Unicode::CodePointIndexer* cjkIndexer; // 0x38
		::PVOID cjkLv2Table; // 0x40
		::PVOID cjkCatTable; // 0x48
		::PVOID cjkLv1Table; // 0x50
		::System::Boolean frenchSort; // 0x58
		::System::Byte _padding0[0x3];
		::System::Int32 lcid; // 0x5C

		::System::Void _ctor(::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR__CTOR_OFFSET))(this, B098E1F4900EE37A);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR__CCTOR_OFFSET))();
		}

		::System::Int32 System_Globalization_ISimpleCollator_Compare(::System::String* B41DE508343100AE, ::System::Int32 ABAAA0E8A07D78EA, ::System::Int32 A1FCA8A049592B03, ::System::String* FC7F4C16E458D690, ::System::Int32 E7C8C3D4C21370B1, ::System::Int32 E36853E8BA863D8D, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_SYSTEM_GLOBALIZATION_ISIMPLECOLLATOR_COMPARE_OFFSET))(this, B41DE508343100AE, ABAAA0E8A07D78EA, A1FCA8A049592B03, FC7F4C16E458D690, E7C8C3D4C21370B1, E36853E8BA863D8D, ACC27FDF5E202582);
		}

		::System::Void ClearBuffer(::PVOID BB05D173188559F3, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_CLEARBUFFER_OFFSET))(this, BB05D173188559F3, F0C4195D45FF4AC5);
		}

		::System::Boolean MatchesPrimitive(::System::Globalization::CompareOptions BF9A2017C2C9C7C6, ::PVOID FF234AD3F764F6AB, ::System::Int32 E972E5769EEE98B1, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType AD8D99D9F7B4078D, ::PVOID A729875DF9D84702, ::System::Int32 A8BFBA502E054869, ::System::Boolean F4B638A6361B44C0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Globalization::CompareOptions, ::PVOID, ::System::Int32, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType, ::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESPRIMITIVE_OFFSET))(this, BF9A2017C2C9C7C6, FF234AD3F764F6AB, E972E5769EEE98B1, AD8D99D9F7B4078D, A729875DF9D84702, A8BFBA502E054869, F4B638A6361B44C0);
		}

		::System::Globalization::SortKey* GetSortKey(::System::String* F26414C46C419C55, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Globalization::SortKey*(*)(::PVOID, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETSORTKEY_OFFSET))(this, F26414C46C419C55, ACC27FDF5E202582);
		}

		::Mono::Globalization::Unicode::Contraction* GetTailContraction(::System::String* F26414C46C419C55, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493)
		{
			return ((::Mono::Globalization::Unicode::Contraction*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETTAILCONTRACTION_OFFSET))(this, F26414C46C419C55, BE821AEA28752116, E45CE7A56D9DD493);
		}

		::System::Int32 IndexOfOrdinal(::System::String* F26414C46C419C55, ::System::Char A729875DF9D84702, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Char, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOFORDINAL_OFFSET))(this, F26414C46C419C55, A729875DF9D84702, BE821AEA28752116, A766843D968F3F74);
		}

		::System::Boolean IsSuffix(::System::String* F26414C46C419C55, ::System::String* A729875DF9D84702, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISSUFFIX_OFFSET))(this, F26414C46C419C55, A729875DF9D84702, BE821AEA28752116, A766843D968F3F74, BF9A2017C2C9C7C6);
		}

		::System::Boolean MatchesBackward(::System::String* F26414C46C419C55, ::System::Int32& B3851F917B499A71, ::System::Int32 E45CE7A56D9DD493, ::System::Int32 FEF7523F4B242BE6, ::System::Int32 A8BFBA502E054869, ::PVOID FDAFF6A2EAB035BC, ::System::Boolean F4B638A6361B44C0, ::Mono::Globalization::Unicode::SimpleCollator_Context& B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&, ::System::Int32, ::System::Int32, ::System::Int32, ::PVOID, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESBACKWARD_OFFSET))(this, F26414C46C419C55, B3851F917B499A71, E45CE7A56D9DD493, FEF7523F4B242BE6, A8BFBA502E054869, FDAFF6A2EAB035BC, F4B638A6361B44C0, B3A520062982CAA4);
		}

		::System::Int32 QuickIndexOf(::System::String* F26414C46C419C55, ::System::String* A729875DF9D84702, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Boolean& B2C66C9F919809C0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_QUICKINDEXOF_OFFSET))(this, F26414C46C419C55, A729875DF9D84702, BE821AEA28752116, A766843D968F3F74, B2C66C9F919809C0);
		}

		::Mono::Globalization::Unicode::Contraction* GetContraction(::System::String* F26414C46C419C55, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>* AA308B0EB5E7D4CD)
		{
			return ((::Mono::Globalization::Unicode::Contraction*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>*))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETCONTRACTION_OFFSET))(this, F26414C46C419C55, BE821AEA28752116, E45CE7A56D9DD493, AA308B0EB5E7D4CD);
		}

		::System::Int32 LastIndexOfOrdinal(::System::String* F26414C46C419C55, ::System::String* A729875DF9D84702, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOFORDINAL_OFFSET))(this, F26414C46C419C55, A729875DF9D84702, BE821AEA28752116, A766843D968F3F74);
		}

		::System::Void FillSurrogateSortKeyRaw(::System::Int32 A9C7618D29BF4DC0, ::Mono::Globalization::Unicode::SortKeyBuffer* E660328B60F6370A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Mono::Globalization::Unicode::SortKeyBuffer*))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILLSURROGATESORTKEYRAW_OFFSET))(this, A9C7618D29BF4DC0, E660328B60F6370A);
		}

		::System::Int32 IndexOf(::System::String* F26414C46C419C55, ::System::String* A729875DF9D84702, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::PVOID EF10EFF3F55CFA3B, ::Mono::Globalization::Unicode::SimpleCollator_Context& B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::PVOID, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOF_OFFSET))(this, F26414C46C419C55, A729875DF9D84702, BE821AEA28752116, A766843D968F3F74, EF10EFF3F55CFA3B, B3A520062982CAA4);
		}

		::System::Int32 LastIndexOfSortKey(::System::String* F26414C46C419C55, ::System::Int32 BE821AEA28752116, ::System::Int32 FEF7523F4B242BE6, ::System::Int32 A766843D968F3F74, ::PVOID FDAFF6A2EAB035BC, ::System::Int32 A8BFBA502E054869, ::System::Boolean F4B638A6361B44C0, ::Mono::Globalization::Unicode::SimpleCollator_Context& B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::PVOID, ::System::Int32, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOFSORTKEY_OFFSET))(this, F26414C46C419C55, BE821AEA28752116, FEF7523F4B242BE6, A766843D968F3F74, FDAFF6A2EAB035BC, A8BFBA502E054869, F4B638A6361B44C0, B3A520062982CAA4);
		}

		::System::Byte Level2(::System::Int32 B5ECA2A6930B7149, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType AD8D99D9F7B4078D)
		{
			return ((::System::Byte(*)(::PVOID, ::System::Int32, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LEVEL2_OFFSET))(this, B5ECA2A6930B7149, AD8D99D9F7B4078D);
		}

		static ::System::Byte ToDashTypeValue(::Mono::Globalization::Unicode::SimpleCollator_ExtenderType AD8D99D9F7B4078D, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Byte(*)(::Mono::Globalization::Unicode::SimpleCollator_ExtenderType, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_TODASHTYPEVALUE_OFFSET))(AD8D99D9F7B4078D, BF9A2017C2C9C7C6);
		}

		::System::Int32 FilterOptions(::System::Int32 A9C7618D29BF4DC0, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILTEROPTIONS_OFFSET))(this, A9C7618D29BF4DC0, BF9A2017C2C9C7C6);
		}

		::System::Byte Category(::System::Int32 B5ECA2A6930B7149)
		{
			return ((::System::Byte(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_CATEGORY_OFFSET))(this, B5ECA2A6930B7149);
		}

		::System::Int32 CompareInternal(::System::String* B41DE508343100AE, ::System::Int32 ABAAA0E8A07D78EA, ::System::Int32 A1FCA8A049592B03, ::System::String* FC7F4C16E458D690, ::System::Int32 E7C8C3D4C21370B1, ::System::Int32 E36853E8BA863D8D, ::System::Boolean& F3232C960097B7AF, ::System::Boolean& A6928784693FF779, ::System::Boolean F262A7292044F346, ::System::Boolean B510F6180C17D986, ::Mono::Globalization::Unicode::SimpleCollator_Context& B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean&, ::System::Boolean&, ::System::Boolean, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_COMPAREINTERNAL_OFFSET))(this, B41DE508343100AE, ABAAA0E8A07D78EA, A1FCA8A049592B03, FC7F4C16E458D690, E7C8C3D4C21370B1, E36853E8BA863D8D, F3232C960097B7AF, A6928784693FF779, F262A7292044F346, B510F6180C17D986, B3A520062982CAA4);
		}

		::Mono::Globalization::Unicode::Contraction* GetTailContraction_1(::System::String* F26414C46C419C55, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>* AA308B0EB5E7D4CD)
		{
			return ((::Mono::Globalization::Unicode::Contraction*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>*))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETTAILCONTRACTION_1_OFFSET))(this, F26414C46C419C55, BE821AEA28752116, E45CE7A56D9DD493, AA308B0EB5E7D4CD);
		}

		::System::Int32 Compare(::System::String* B41DE508343100AE, ::System::Int32 ABAAA0E8A07D78EA, ::System::Int32 A1FCA8A049592B03, ::System::String* FC7F4C16E458D690, ::System::Int32 E7C8C3D4C21370B1, ::System::Int32 E36853E8BA863D8D, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_COMPARE_OFFSET))(this, B41DE508343100AE, ABAAA0E8A07D78EA, A1FCA8A049592B03, FC7F4C16E458D690, E7C8C3D4C21370B1, E36853E8BA863D8D, ACC27FDF5E202582);
		}

		::System::Void FillSortKeyRaw(::System::Int32 A9C7618D29BF4DC0, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType AD8D99D9F7B4078D, ::Mono::Globalization::Unicode::SortKeyBuffer* E660328B60F6370A, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType, ::Mono::Globalization::Unicode::SortKeyBuffer*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILLSORTKEYRAW_OFFSET))(this, A9C7618D29BF4DC0, AD8D99D9F7B4078D, E660328B60F6370A, BF9A2017C2C9C7C6);
		}

		static ::System::Boolean IsHalfKana(::System::Int32 B5ECA2A6930B7149, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISHALFKANA_OFFSET))(B5ECA2A6930B7149, BF9A2017C2C9C7C6);
		}

		::System::Boolean MatchesBackwardCore(::System::String* F26414C46C419C55, ::System::Int32& B3851F917B499A71, ::System::Int32 E45CE7A56D9DD493, ::System::Int32 FEF7523F4B242BE6, ::System::Int32 A8BFBA502E054869, ::PVOID FDAFF6A2EAB035BC, ::System::Boolean F4B638A6361B44C0, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType AD8D99D9F7B4078D, ::Mono::Globalization::Unicode::Contraction*& A17F5E05149F89A8, ::Mono::Globalization::Unicode::SimpleCollator_Context& B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&, ::System::Int32, ::System::Int32, ::System::Int32, ::PVOID, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType, ::Mono::Globalization::Unicode::Contraction*&, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESBACKWARDCORE_OFFSET))(this, F26414C46C419C55, B3851F917B499A71, E45CE7A56D9DD493, FEF7523F4B242BE6, A8BFBA502E054869, FDAFF6A2EAB035BC, F4B638A6361B44C0, AD8D99D9F7B4078D, A17F5E05149F89A8, B3A520062982CAA4);
		}

		::System::Int32 IndexOfSortKey(::System::String* F26414C46C419C55, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::PVOID FDAFF6A2EAB035BC, ::System::Char A729875DF9D84702, ::System::Int32 A8BFBA502E054869, ::System::Boolean F4B638A6361B44C0, ::Mono::Globalization::Unicode::SimpleCollator_Context& B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::PVOID, ::System::Char, ::System::Int32, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOFSORTKEY_OFFSET))(this, F26414C46C419C55, BE821AEA28752116, A766843D968F3F74, FDAFF6A2EAB035BC, A729875DF9D84702, A8BFBA502E054869, F4B638A6361B44C0, B3A520062982CAA4);
		}

		::System::Boolean MatchesForward(::System::String* F26414C46C419C55, ::System::Int32& B3851F917B499A71, ::System::Int32 E45CE7A56D9DD493, ::System::Int32 A8BFBA502E054869, ::PVOID FDAFF6A2EAB035BC, ::System::Boolean F4B638A6361B44C0, ::Mono::Globalization::Unicode::SimpleCollator_Context& B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&, ::System::Int32, ::System::Int32, ::PVOID, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESFORWARD_OFFSET))(this, F26414C46C419C55, B3851F917B499A71, E45CE7A56D9DD493, A8BFBA502E054869, FDAFF6A2EAB035BC, F4B638A6361B44C0, B3A520062982CAA4);
		}

		::System::Boolean IsSuffix_1(::System::String* FB7E3A88246FD4A5, ::System::String* A729875DF9D84702, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISSUFFIX_1_OFFSET))(this, FB7E3A88246FD4A5, A729875DF9D84702, BF9A2017C2C9C7C6);
		}

		::System::Int32 FilterExtender(::System::Int32 A9C7618D29BF4DC0, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType AD8D99D9F7B4078D, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILTEREXTENDER_OFFSET))(this, A9C7618D29BF4DC0, AD8D99D9F7B4078D, BF9A2017C2C9C7C6);
		}

		::System::Boolean MatchesForwardCore(::System::String* F26414C46C419C55, ::System::Int32& B3851F917B499A71, ::System::Int32 E45CE7A56D9DD493, ::System::Int32 A8BFBA502E054869, ::PVOID FDAFF6A2EAB035BC, ::System::Boolean F4B638A6361B44C0, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType AD8D99D9F7B4078D, ::Mono::Globalization::Unicode::Contraction*& A17F5E05149F89A8, ::Mono::Globalization::Unicode::SimpleCollator_Context& B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&, ::System::Int32, ::System::Int32, ::PVOID, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType, ::Mono::Globalization::Unicode::Contraction*&, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESFORWARDCORE_OFFSET))(this, F26414C46C419C55, B3851F917B499A71, E45CE7A56D9DD493, A8BFBA502E054869, FDAFF6A2EAB035BC, F4B638A6361B44C0, AD8D99D9F7B4078D, A17F5E05149F89A8, B3A520062982CAA4);
		}

		::System::Int32 LastIndexOf(::System::String* F26414C46C419C55, ::System::String* A729875DF9D84702, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::PVOID EF10EFF3F55CFA3B, ::Mono::Globalization::Unicode::SimpleCollator_Context& B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::PVOID, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOF_OFFSET))(this, F26414C46C419C55, A729875DF9D84702, BE821AEA28752116, A766843D968F3F74, EF10EFF3F55CFA3B, B3A520062982CAA4);
		}

		::Mono::Globalization::Unicode::Contraction* GetContraction_1(::System::String* F26414C46C419C55, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493)
		{
			return ((::Mono::Globalization::Unicode::Contraction*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETCONTRACTION_1_OFFSET))(this, F26414C46C419C55, BE821AEA28752116, E45CE7A56D9DD493);
		}

		::Mono::Globalization::Unicode::SimpleCollator_ExtenderType GetExtenderType(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::Mono::Globalization::Unicode::SimpleCollator_ExtenderType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETEXTENDERTYPE_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Int32 IndexOf_1(::System::String* F26414C46C419C55, ::System::String* A729875DF9D84702, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOF_1_OFFSET))(this, F26414C46C419C55, A729875DF9D84702, BE821AEA28752116, A766843D968F3F74, BF9A2017C2C9C7C6);
		}

		static ::System::Boolean IsIgnorable(::System::Int32 A9C7618D29BF4DC0, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISIGNORABLE_OFFSET))(A9C7618D29BF4DC0, BF9A2017C2C9C7C6);
		}

		static ::System::Globalization::CultureInfo* GetNeutralCulture(::System::Globalization::CultureInfo* B3024CD6CFE45067)
		{
			return ((::System::Globalization::CultureInfo*(*)(::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETNEUTRALCULTURE_OFFSET))(B3024CD6CFE45067);
		}

		::System::Int32 IndexOfOrdinal_1(::System::String* F26414C46C419C55, ::System::String* A729875DF9D84702, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOFORDINAL_1_OFFSET))(this, F26414C46C419C55, A729875DF9D84702, BE821AEA28752116, A766843D968F3F74);
		}

		::System::Boolean IsPrefix(::System::String* FB7E3A88246FD4A5, ::System::String* A729875DF9D84702, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISPREFIX_OFFSET))(this, FB7E3A88246FD4A5, A729875DF9D84702, BF9A2017C2C9C7C6);
		}

		::System::Void SetCJKTable(::System::Globalization::CultureInfo* B098E1F4900EE37A, ::Mono::Globalization::Unicode::CodePointIndexer*& B7D57B42A7FD39D0, ::PVOID& A21CB61BDFB0810B, ::PVOID& EBB153A46C509F0C, ::Mono::Globalization::Unicode::CodePointIndexer*& A908EAA29FBE975F, ::PVOID& E7D6C5E09C4E93E8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::CultureInfo*, ::Mono::Globalization::Unicode::CodePointIndexer*&, ::PVOID&, ::PVOID&, ::Mono::Globalization::Unicode::CodePointIndexer*&, ::PVOID&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_SETCJKTABLE_OFFSET))(this, B098E1F4900EE37A, B7D57B42A7FD39D0, A21CB61BDFB0810B, EBB153A46C509F0C, A908EAA29FBE975F, E7D6C5E09C4E93E8);
		}

		::System::Void GetSortKey_1(::System::String* F26414C46C419C55, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493, ::Mono::Globalization::Unicode::SortKeyBuffer* E660328B60F6370A, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::Mono::Globalization::Unicode::SortKeyBuffer*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETSORTKEY_1_OFFSET))(this, F26414C46C419C55, BE821AEA28752116, E45CE7A56D9DD493, E660328B60F6370A, BF9A2017C2C9C7C6);
		}

		::System::Boolean IsPrefix_1(::System::String* F26414C46C419C55, ::System::String* A729875DF9D84702, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Boolean F262A7292044F346, ::Mono::Globalization::Unicode::SimpleCollator_Context& B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISPREFIX_1_OFFSET))(this, F26414C46C419C55, A729875DF9D84702, BE821AEA28752116, A766843D968F3F74, F262A7292044F346, B3A520062982CAA4);
		}

		::System::Boolean IsPrefix_2(::System::String* F26414C46C419C55, ::System::String* A729875DF9D84702, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISPREFIX_2_OFFSET))(this, F26414C46C419C55, A729875DF9D84702, BE821AEA28752116, A766843D968F3F74, BF9A2017C2C9C7C6);
		}

		::System::Int32 LastIndexOf_1(::System::String* F26414C46C419C55, ::System::String* A729875DF9D84702, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOF_1_OFFSET))(this, F26414C46C419C55, A729875DF9D84702, BE821AEA28752116, A766843D968F3F74, BF9A2017C2C9C7C6);
		}

		::System::Globalization::SortKey* GetSortKey_2(::System::String* F26414C46C419C55, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Globalization::SortKey*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETSORTKEY_2_OFFSET))(this, F26414C46C419C55, BE821AEA28752116, A766843D968F3F74, ACC27FDF5E202582);
		}

		::System::Byte Level1(::System::Int32 B5ECA2A6930B7149)
		{
			return ((::System::Byte(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LEVEL1_OFFSET))(this, B5ECA2A6930B7149);
		}

		::System::Int32 CompareFlagPair(::System::Boolean F3BF185D2F933A04, ::System::Boolean F6A426A0808FBD25)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_COMPAREFLAGPAIR_OFFSET))(this, F3BF185D2F933A04, F6A426A0808FBD25);
		}

		::System::Boolean IsSafe(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISSAFE_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
