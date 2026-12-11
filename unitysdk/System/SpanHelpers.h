#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Numerics/Vector_1.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace System::Globalization { class CompareInfo; }

#define SYSTEM_SPANHELPERS_CLEARWITHOUTREFERENCES_OFFSET UNITYSDK_OFFSET(0x14209940)
#define SYSTEM_SPANHELPERS_CLEARWITHREFERENCES_OFFSET UNITYSDK_OFFSET(0x14209C40)
#define SYSTEM_SPANHELPERS_ENDSWITHCULTUREHELPER_OFFSET UNITYSDK_OFFSET(0x14209E70)
#define SYSTEM_SPANHELPERS_ENDSWITHCULTUREIGNORECASEHELPER_OFFSET UNITYSDK_OFFSET(0x14209790)
#define SYSTEM_SPANHELPERS_ENDSWITHORDINALIGNORECASEHELPER_OFFSET UNITYSDK_OFFSET(0x14209860)
#define SYSTEM_SPANHELPERS_INDEXOFANY_1_OFFSET UNITYSDK_OFFSET(0x1420A250)
#define SYSTEM_SPANHELPERS_INDEXOF_1_OFFSET UNITYSDK_OFFSET(0x14209DE0)
#define SYSTEM_SPANHELPERS_INDEXOF_2_OFFSET UNITYSDK_OFFSET(0x14209F90)
#define SYSTEM_SPANHELPERS_LASTINDEXOFANY_OFFSET UNITYSDK_OFFSET(0x14209400)
#define SYSTEM_SPANHELPERS_LASTINDEXOF_2_OFFSET UNITYSDK_OFFSET(0x1420A090)
#define SYSTEM_SPANHELPERS_LASTINDEXOF_OFFSET UNITYSDK_OFFSET(0x142091A0)
#define SYSTEM_SPANHELPERS_LOCATEFIRSTFOUNDCHAR_1_OFFSET UNITYSDK_OFFSET(0x14209920)
#define SYSTEM_SPANHELPERS_LOCATEFIRSTFOUNDCHAR_OFFSET UNITYSDK_OFFSET(0x14209690)
#define SYSTEM_SPANHELPERS_LOCATELASTFOUNDCHAR_1_OFFSET UNITYSDK_OFFSET(0x14209CB0)
#define SYSTEM_SPANHELPERS_LOCATELASTFOUNDCHAR_OFFSET UNITYSDK_OFFSET(0x142093E0)
#define SYSTEM_SPANHELPERS_SEQUENCECOMPARETO_1_OFFSET UNITYSDK_OFFSET(0x1420A150)
#define SYSTEM_SPANHELPERS_SEQUENCECOMPARETO_2_OFFSET UNITYSDK_OFFSET(0x1420A1E0)
#define SYSTEM_SPANHELPERS_SEQUENCEEQUAL_1_OFFSET UNITYSDK_OFFSET(0x14209BC0)
#define SYSTEM_SPANHELPERS_STARTSWITHCULTUREHELPER_OFFSET UNITYSDK_OFFSET(0x14209580)
#define SYSTEM_SPANHELPERS_STARTSWITHCULTUREIGNORECASEHELPER_OFFSET UNITYSDK_OFFSET(0x14209260)
#define SYSTEM_SPANHELPERS_STARTSWITHORDINALIGNORECASEHELPER_OFFSET UNITYSDK_OFFSET(0x14209330)

namespace System
{
	inline static constexpr unsigned int SpanHelpers_TypeDefinitionIndex = 42227;

	class SpanHelpers : public ::System::Object
	{
	public:
		static ::System::Int32 LastIndexOf(::System::Byte& A658CA00C1180BF1, ::System::Byte E195662459BB85EA, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::System::Byte&, ::System::Byte, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_LASTINDEXOF_OFFSET))(A658CA00C1180BF1, E195662459BB85EA, A766843D968F3F74);
		}

		static ::System::Boolean StartsWithCultureIgnoreCaseHelper(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115, ::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::CompareInfo* E6C08DADE059852B)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::CompareInfo*))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_STARTSWITHCULTUREIGNORECASEHELPER_OFFSET))(AA530358095E3115, E195662459BB85EA, E6C08DADE059852B);
		}

		static ::System::Int32 LocateLastFoundChar(::System::UInt64 AA307A265394B8E3)
		{
			return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_LOCATELASTFOUNDCHAR_OFFSET))(AA307A265394B8E3);
		}

		static ::System::Boolean StartsWithOrdinalIgnoreCaseHelper(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115, ::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_STARTSWITHORDINALIGNORECASEHELPER_OFFSET))(AA530358095E3115, E195662459BB85EA);
		}

		static ::System::Int32 LastIndexOfAny(::System::Byte& A658CA00C1180BF1, ::System::Byte B98379861704105E, ::System::Byte ABF2302A9D35F7D1, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::System::Byte&, ::System::Byte, ::System::Byte, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_LASTINDEXOFANY_OFFSET))(A658CA00C1180BF1, B98379861704105E, ABF2302A9D35F7D1, A766843D968F3F74);
		}

		static ::System::Boolean StartsWithCultureHelper(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115, ::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::CompareInfo* E6C08DADE059852B)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::CompareInfo*))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_STARTSWITHCULTUREHELPER_OFFSET))(AA530358095E3115, E195662459BB85EA, E6C08DADE059852B);
		}

		static ::System::Int32 LocateFirstFoundChar(::System::Numerics::Vector_1<::System::UInt16> AA307A265394B8E3)
		{
			return ((::System::Int32(*)(::System::Numerics::Vector_1<::System::UInt16>))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_LOCATEFIRSTFOUNDCHAR_OFFSET))(AA307A265394B8E3);
		}

		static ::System::Boolean EndsWithCultureIgnoreCaseHelper(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115, ::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::CompareInfo* E6C08DADE059852B)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::CompareInfo*))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_ENDSWITHCULTUREIGNORECASEHELPER_OFFSET))(AA530358095E3115, E195662459BB85EA, E6C08DADE059852B);
		}

		static ::System::Int32 LocateFirstFoundChar_1(::System::UInt64 AA307A265394B8E3)
		{
			return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_LOCATEFIRSTFOUNDCHAR_1_OFFSET))(AA307A265394B8E3);
		}

		static ::System::Void ClearWithoutReferences(::System::Byte& E127E220E7FA5ED0, ::System::UInt64 B772947A6803E09D)
		{
			return ((::System::Void(*)(::System::Byte&, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_CLEARWITHOUTREFERENCES_OFFSET))(E127E220E7FA5ED0, B772947A6803E09D);
		}

		static ::System::Boolean SequenceEqual_1(::System::Byte& B2F74ABFCB1811C7, ::System::Byte& A3C50090E3D2FDF8, ::System::UInt64 A766843D968F3F74)
		{
			return ((::System::Boolean(*)(::System::Byte&, ::System::Byte&, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_SEQUENCEEQUAL_1_OFFSET))(B2F74ABFCB1811C7, A3C50090E3D2FDF8, A766843D968F3F74);
		}

		static ::System::Void ClearWithReferences(::System::IntPtr& EE6251EF4400A2D9, ::System::UInt64 B50CE9594BF6EB63)
		{
			return ((::System::Void(*)(::System::IntPtr&, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_CLEARWITHREFERENCES_OFFSET))(EE6251EF4400A2D9, B50CE9594BF6EB63);
		}

		static ::System::Int32 LocateLastFoundChar_1(::System::Numerics::Vector_1<::System::UInt16> AA307A265394B8E3)
		{
			return ((::System::Int32(*)(::System::Numerics::Vector_1<::System::UInt16>))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_LOCATELASTFOUNDCHAR_1_OFFSET))(AA307A265394B8E3);
		}

		static ::System::Int32 IndexOf_1(::System::Char& A658CA00C1180BF1, ::System::Char E195662459BB85EA, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::System::Char&, ::System::Char, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_INDEXOF_1_OFFSET))(A658CA00C1180BF1, E195662459BB85EA, A766843D968F3F74);
		}

		static ::System::Boolean EndsWithCultureHelper(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115, ::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA, ::System::Globalization::CompareInfo* E6C08DADE059852B)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::CompareInfo*))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_ENDSWITHCULTUREHELPER_OFFSET))(AA530358095E3115, E195662459BB85EA, E6C08DADE059852B);
		}

		static ::System::Int32 IndexOf_2(::System::Byte& A658CA00C1180BF1, ::System::Byte E195662459BB85EA, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::System::Byte&, ::System::Byte, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_INDEXOF_2_OFFSET))(A658CA00C1180BF1, E195662459BB85EA, A766843D968F3F74);
		}

		static ::System::Boolean EndsWithOrdinalIgnoreCaseHelper(::System::ReadOnlySpan_1<::System::Char> AA530358095E3115, ::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_ENDSWITHORDINALIGNORECASEHELPER_OFFSET))(AA530358095E3115, E195662459BB85EA);
		}

		static ::System::Int32 LastIndexOf_2(::System::Char& A658CA00C1180BF1, ::System::Char E195662459BB85EA, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Int32(*)(::System::Char&, ::System::Char, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_LASTINDEXOF_2_OFFSET))(A658CA00C1180BF1, E195662459BB85EA, A766843D968F3F74);
		}

		static ::System::Int32 SequenceCompareTo_1(::System::Char& B2F74ABFCB1811C7, ::System::Int32 A35FE55F20D43DE4, ::System::Char& A3C50090E3D2FDF8, ::System::Int32 A8605D135D8CD1A3)
		{
			return ((::System::Int32(*)(::System::Char&, ::System::Int32, ::System::Char&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_SEQUENCECOMPARETO_1_OFFSET))(B2F74ABFCB1811C7, A35FE55F20D43DE4, A3C50090E3D2FDF8, A8605D135D8CD1A3);
		}

		static ::System::Int32 SequenceCompareTo_2(::System::Byte& B2F74ABFCB1811C7, ::System::Int32 A35FE55F20D43DE4, ::System::Byte& A3C50090E3D2FDF8, ::System::Int32 A8605D135D8CD1A3)
		{
			return ((::System::Int32(*)(::System::Byte&, ::System::Int32, ::System::Byte&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_SEQUENCECOMPARETO_2_OFFSET))(B2F74ABFCB1811C7, A35FE55F20D43DE4, A3C50090E3D2FDF8, A8605D135D8CD1A3);
		}

		static ::System::Int32 IndexOfAny_1(::System::Byte& A658CA00C1180BF1, ::System::Int32 A4C743BEE550F6E6, ::System::Byte& E195662459BB85EA, ::System::Int32 B2F1B575C5AED2A0)
		{
			return ((::System::Int32(*)(::System::Byte&, ::System::Int32, ::System::Byte&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SPANHELPERS_INDEXOFANY_1_OFFSET))(A658CA00C1180BF1, A4C743BEE550F6E6, E195662459BB85EA, B2F1B575C5AED2A0);
		}
	};
}
