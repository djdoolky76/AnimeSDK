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

#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_CATEGORY_OFFSET UNITYSDK_OFFSET(0x1F314C50)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_CLEARBUFFER_OFFSET UNITYSDK_OFFSET(0x1F316840)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_COMPAREFLAGPAIR_OFFSET UNITYSDK_OFFSET(0x1F31B5B0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_COMPAREINTERNAL_OFFSET UNITYSDK_OFFSET(0x1F3174D0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_COMPARE_OFFSET UNITYSDK_OFFSET(0x1F3172E0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILLSORTKEYRAW_OFFSET UNITYSDK_OFFSET(0x1F316890)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILLSURROGATESORTKEYRAW_OFFSET UNITYSDK_OFFSET(0x1F317220)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILTEREXTENDER_OFFSET UNITYSDK_OFFSET(0x1F315C00)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILTEROPTIONS_OFFSET UNITYSDK_OFFSET(0x1F315A80)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETCONTRACTION_1_OFFSET UNITYSDK_OFFSET(0x1F315280)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETCONTRACTION_2_OFFSET UNITYSDK_OFFSET(0x1F3158A0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETCONTRACTION_3_OFFSET UNITYSDK_OFFSET(0x1F3159F0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETCONTRACTION_OFFSET UNITYSDK_OFFSET(0x1F315210)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETEXTENDERTYPE_OFFSET UNITYSDK_OFFSET(0x1F315B10)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETNEUTRALCULTURE_OFFSET UNITYSDK_OFFSET(0x1F314BE0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETSORTKEY_1_OFFSET UNITYSDK_OFFSET(0x1F315F90)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETSORTKEY_2_OFFSET UNITYSDK_OFFSET(0x1F316080)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETSORTKEY_OFFSET UNITYSDK_OFFSET(0x1F315F60)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETTAILCONTRACTION_1_OFFSET UNITYSDK_OFFSET(0x1F315540)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETTAILCONTRACTION_OFFSET UNITYSDK_OFFSET(0x1F3154D0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOFORDINAL_1_OFFSET UNITYSDK_OFFSET(0x1F31E150)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOFORDINAL_OFFSET UNITYSDK_OFFSET(0x1F31D410)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOFSORTKEY_OFFSET UNITYSDK_OFFSET(0x1F31E0B0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOF_1_OFFSET UNITYSDK_OFFSET(0x1F31D590)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOF_2_OFFSET UNITYSDK_OFFSET(0x1F31C630)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOF_OFFSET UNITYSDK_OFFSET(0x1F31C160)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISHALFKANA_OFFSET UNITYSDK_OFFSET(0x1F3151F0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISIGNORABLE_OFFSET UNITYSDK_OFFSET(0x1F315EC0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISPREFIX_1_OFFSET UNITYSDK_OFFSET(0x1F31B600)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISPREFIX_2_OFFSET UNITYSDK_OFFSET(0x1F31B810)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISPREFIX_OFFSET UNITYSDK_OFFSET(0x1F31B5D0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISSAFE_OFFSET UNITYSDK_OFFSET(0x1F315F00)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISSUFFIX_1_OFFSET UNITYSDK_OFFSET(0x1F31B920)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISSUFFIX_OFFSET UNITYSDK_OFFSET(0x1F31B890)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOFORDINAL_OFFSET UNITYSDK_OFFSET(0x1F31E570)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOFSORTKEY_OFFSET UNITYSDK_OFFSET(0x1F320070)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOF_1_OFFSET UNITYSDK_OFFSET(0x1F31F540)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOF_2_OFFSET UNITYSDK_OFFSET(0x1F31E760)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOF_OFFSET UNITYSDK_OFFSET(0x1F31B9C0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LEVEL1_OFFSET UNITYSDK_OFFSET(0x1F314DF0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LEVEL2_OFFSET UNITYSDK_OFFSET(0x1F314F90)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESBACKWARDCORE_OFFSET UNITYSDK_OFFSET(0x1F321560)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESBACKWARD_OFFSET UNITYSDK_OFFSET(0x1F320110)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESFORWARDCORE_OFFSET UNITYSDK_OFFSET(0x1F320440)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESFORWARD_OFFSET UNITYSDK_OFFSET(0x1F31E250)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x1F321260)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_QUICKINDEXOF_OFFSET UNITYSDK_OFFSET(0x1F31BDF0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_SETCJKTABLE_OFFSET UNITYSDK_OFFSET(0x1F314B20)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_TODASHTYPEVALUE_OFFSET UNITYSDK_OFFSET(0x1F315BE0)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F322430)
#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1F3146E0)

namespace Mono::Globalization::Unicode
{
	inline static constexpr unsigned int SimpleCollator_TypeDefinitionIndex = 42;

	class SimpleCollator : public ::System::Object
	{
	public:
		static ::Mono::Globalization::Unicode::SimpleCollator** StaticGet_invariant()
		{
			return (::Mono::Globalization::Unicode::SimpleCollator**)Il2CppClass::FromTypeDefinitionIndex(SimpleCollator_TypeDefinitionIndex)->GetStaticField(0xC30);
		}
		static ::System::Boolean* StaticGet_QuickCheckDisabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SimpleCollator_TypeDefinitionIndex)->GetStaticField(0x2C0);
		}
		::Il2CppArray<::Mono::Globalization::Unicode::Level2Map*>* level2Maps; // 0x10
		::Mono::Globalization::Unicode::CodePointIndexer* cjkIndexer; // 0x18
		::System::Globalization::TextInfo* textInfo; // 0x20
		::Il2CppArray<::System::Byte>* unsafeFlags; // 0x28
		::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>* contractions; // 0x30
		::Mono::Globalization::Unicode::CodePointIndexer* cjkLv2Indexer; // 0x38
		::PVOID cjkCatTable; // 0x40
		::PVOID cjkLv2Table; // 0x48
		::System::Int32 lcid; // 0x50
		::System::Boolean frenchSort; // 0x54
		::System::Byte _padding0[0x3];
		::PVOID cjkLv1Table; // 0x58

		::System::Void _ctor(::System::Globalization::CultureInfo* culture)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR__CTOR_OFFSET))(this, culture);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR__CCTOR_OFFSET))();
		}

		::System::Void SetCJKTable(::System::Globalization::CultureInfo* culture, ::Mono::Globalization::Unicode::CodePointIndexer*& cjkIndexer, ::PVOID& catTable, ::PVOID& lv1Table, ::Mono::Globalization::Unicode::CodePointIndexer*& lv2Indexer, ::PVOID& lv2Table)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::CultureInfo*, ::Mono::Globalization::Unicode::CodePointIndexer*&, ::PVOID&, ::PVOID&, ::Mono::Globalization::Unicode::CodePointIndexer*&, ::PVOID&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_SETCJKTABLE_OFFSET))(this, culture, cjkIndexer, catTable, lv1Table, lv2Indexer, lv2Table);
		}

		static ::System::Globalization::CultureInfo* GetNeutralCulture(::System::Globalization::CultureInfo* info)
		{
			return ((::System::Globalization::CultureInfo*(*)(::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETNEUTRALCULTURE_OFFSET))(info);
		}

		::System::Byte Category(::System::Int32 cp)
		{
			return ((::System::Byte(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_CATEGORY_OFFSET))(this, cp);
		}

		::System::Byte Level1(::System::Int32 cp)
		{
			return ((::System::Byte(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LEVEL1_OFFSET))(this, cp);
		}

		::System::Byte Level2(::System::Int32 cp, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType ext)
		{
			return ((::System::Byte(*)(::PVOID, ::System::Int32, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LEVEL2_OFFSET))(this, cp, ext);
		}

		static ::System::Boolean IsHalfKana(::System::Int32 cp, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISHALFKANA_OFFSET))(cp, opt);
		}

		::Mono::Globalization::Unicode::Contraction* GetContraction(::System::String* s, ::System::Int32 start, ::System::Int32 end)
		{
			return ((::Mono::Globalization::Unicode::Contraction*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETCONTRACTION_OFFSET))(this, s, start, end);
		}

		::Mono::Globalization::Unicode::Contraction* GetContraction_1(::System::String* s, ::System::Int32 start, ::System::Int32 end, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>* clist)
		{
			return ((::Mono::Globalization::Unicode::Contraction*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>*))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETCONTRACTION_1_OFFSET))(this, s, start, end, clist);
		}

		::Mono::Globalization::Unicode::Contraction* GetTailContraction(::System::String* s, ::System::Int32 start, ::System::Int32 end)
		{
			return ((::Mono::Globalization::Unicode::Contraction*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETTAILCONTRACTION_OFFSET))(this, s, start, end);
		}

		::Mono::Globalization::Unicode::Contraction* GetTailContraction_1(::System::String* s, ::System::Int32 start, ::System::Int32 end, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>* clist)
		{
			return ((::Mono::Globalization::Unicode::Contraction*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>*))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETTAILCONTRACTION_1_OFFSET))(this, s, start, end, clist);
		}

		::Mono::Globalization::Unicode::Contraction* GetContraction_2(::System::Char c)
		{
			return ((::Mono::Globalization::Unicode::Contraction*(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETCONTRACTION_2_OFFSET))(this, c);
		}

		::Mono::Globalization::Unicode::Contraction* GetContraction_3(::System::Char c, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>* clist)
		{
			return ((::Mono::Globalization::Unicode::Contraction*(*)(::PVOID, ::System::Char, ::Il2CppArray<::Mono::Globalization::Unicode::Contraction*>*))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETCONTRACTION_3_OFFSET))(this, c, clist);
		}

		::System::Int32 FilterOptions(::System::Int32 i, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILTEROPTIONS_OFFSET))(this, i, opt);
		}

		::Mono::Globalization::Unicode::SimpleCollator_ExtenderType GetExtenderType(::System::Int32 i)
		{
			return ((::Mono::Globalization::Unicode::SimpleCollator_ExtenderType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETEXTENDERTYPE_OFFSET))(this, i);
		}

		static ::System::Byte ToDashTypeValue(::Mono::Globalization::Unicode::SimpleCollator_ExtenderType ext, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Byte(*)(::Mono::Globalization::Unicode::SimpleCollator_ExtenderType, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_TODASHTYPEVALUE_OFFSET))(ext, opt);
		}

		::System::Int32 FilterExtender(::System::Int32 i, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType ext, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILTEREXTENDER_OFFSET))(this, i, ext, opt);
		}

		static ::System::Boolean IsIgnorable(::System::Int32 i, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISIGNORABLE_OFFSET))(i, opt);
		}

		::System::Boolean IsSafe(::System::Int32 i)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISSAFE_OFFSET))(this, i);
		}

		::System::Globalization::SortKey* GetSortKey(::System::String* s, ::System::Globalization::CompareOptions options)
		{
			return ((::System::Globalization::SortKey*(*)(::PVOID, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETSORTKEY_OFFSET))(this, s, options);
		}

		::System::Globalization::SortKey* GetSortKey_1(::System::String* s, ::System::Int32 start, ::System::Int32 length, ::System::Globalization::CompareOptions options)
		{
			return ((::System::Globalization::SortKey*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETSORTKEY_1_OFFSET))(this, s, start, length, options);
		}

		::System::Void GetSortKey_2(::System::String* s, ::System::Int32 start, ::System::Int32 end, ::Mono::Globalization::Unicode::SortKeyBuffer* buf, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::Mono::Globalization::Unicode::SortKeyBuffer*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_GETSORTKEY_2_OFFSET))(this, s, start, end, buf, opt);
		}

		::System::Void FillSortKeyRaw(::System::Int32 i, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType ext, ::Mono::Globalization::Unicode::SortKeyBuffer* buf, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType, ::Mono::Globalization::Unicode::SortKeyBuffer*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILLSORTKEYRAW_OFFSET))(this, i, ext, buf, opt);
		}

		::System::Void FillSurrogateSortKeyRaw(::System::Int32 i, ::Mono::Globalization::Unicode::SortKeyBuffer* buf)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Mono::Globalization::Unicode::SortKeyBuffer*))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_FILLSURROGATESORTKEYRAW_OFFSET))(this, i, buf);
		}

		::System::Int32 Compare(::System::String* s1, ::System::Int32 idx1, ::System::Int32 len1, ::System::String* s2, ::System::Int32 idx2, ::System::Int32 len2, ::System::Globalization::CompareOptions options)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_COMPARE_OFFSET))(this, s1, idx1, len1, s2, idx2, len2, options);
		}

		::System::Void ClearBuffer(::PVOID buffer, ::System::Int32 size)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_CLEARBUFFER_OFFSET))(this, buffer, size);
		}

		::System::Int32 CompareInternal(::System::String* s1, ::System::Int32 idx1, ::System::Int32 len1, ::System::String* s2, ::System::Int32 idx2, ::System::Int32 len2, ::System::Boolean& targetConsumed, ::System::Boolean& sourceConsumed, ::System::Boolean skipHeadingExtenders, ::System::Boolean immediateBreakup, ::Mono::Globalization::Unicode::SimpleCollator_Context& ctx)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean&, ::System::Boolean&, ::System::Boolean, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_COMPAREINTERNAL_OFFSET))(this, s1, idx1, len1, s2, idx2, len2, targetConsumed, sourceConsumed, skipHeadingExtenders, immediateBreakup, ctx);
		}

		::System::Int32 CompareFlagPair(::System::Boolean b1, ::System::Boolean b2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_COMPAREFLAGPAIR_OFFSET))(this, b1, b2);
		}

		::System::Boolean IsPrefix(::System::String* src, ::System::String* target, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISPREFIX_OFFSET))(this, src, target, opt);
		}

		::System::Boolean IsPrefix_1(::System::String* s, ::System::String* target, ::System::Int32 start, ::System::Int32 length, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISPREFIX_1_OFFSET))(this, s, target, start, length, opt);
		}

		::System::Boolean IsPrefix_2(::System::String* s, ::System::String* target, ::System::Int32 start, ::System::Int32 length, ::System::Boolean skipHeadingExtenders, ::Mono::Globalization::Unicode::SimpleCollator_Context& ctx)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISPREFIX_2_OFFSET))(this, s, target, start, length, skipHeadingExtenders, ctx);
		}

		::System::Boolean IsSuffix(::System::String* src, ::System::String* target, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISSUFFIX_OFFSET))(this, src, target, opt);
		}

		::System::Boolean IsSuffix_1(::System::String* s, ::System::String* target, ::System::Int32 start, ::System::Int32 length, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_ISSUFFIX_1_OFFSET))(this, s, target, start, length, opt);
		}

		::System::Int32 QuickIndexOf(::System::String* s, ::System::String* target, ::System::Int32 start, ::System::Int32 length, ::System::Boolean& testWasUnable)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_QUICKINDEXOF_OFFSET))(this, s, target, start, length, testWasUnable);
		}

		::System::Int32 IndexOf(::System::String* s, ::System::String* target, ::System::Int32 start, ::System::Int32 length, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOF_OFFSET))(this, s, target, start, length, opt);
		}

		::System::Int32 IndexOfOrdinal(::System::String* s, ::System::String* target, ::System::Int32 start, ::System::Int32 length)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOFORDINAL_OFFSET))(this, s, target, start, length);
		}

		::System::Int32 IndexOf_1(::System::String* s, ::System::Char target, ::System::Int32 start, ::System::Int32 length, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Char, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOF_1_OFFSET))(this, s, target, start, length, opt);
		}

		::System::Int32 IndexOfOrdinal_1(::System::String* s, ::System::Char target, ::System::Int32 start, ::System::Int32 length)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Char, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOFORDINAL_1_OFFSET))(this, s, target, start, length);
		}

		::System::Int32 IndexOfSortKey(::System::String* s, ::System::Int32 start, ::System::Int32 length, ::PVOID sortkey, ::System::Char target, ::System::Int32 ti, ::System::Boolean noLv4, ::Mono::Globalization::Unicode::SimpleCollator_Context& ctx)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::PVOID, ::System::Char, ::System::Int32, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOFSORTKEY_OFFSET))(this, s, start, length, sortkey, target, ti, noLv4, ctx);
		}

		::System::Int32 IndexOf_2(::System::String* s, ::System::String* target, ::System::Int32 start, ::System::Int32 length, ::PVOID targetSortKey, ::Mono::Globalization::Unicode::SimpleCollator_Context& ctx)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::PVOID, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_INDEXOF_2_OFFSET))(this, s, target, start, length, targetSortKey, ctx);
		}

		::System::Int32 LastIndexOf(::System::String* s, ::System::String* target, ::System::Int32 start, ::System::Int32 length, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOF_OFFSET))(this, s, target, start, length, opt);
		}

		::System::Int32 LastIndexOfOrdinal(::System::String* s, ::System::String* target, ::System::Int32 start, ::System::Int32 length)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOFORDINAL_OFFSET))(this, s, target, start, length);
		}

		::System::Int32 LastIndexOf_1(::System::String* s, ::System::Char target, ::System::Int32 start, ::System::Int32 length, ::System::Globalization::CompareOptions opt)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Char, ::System::Int32, ::System::Int32, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOF_1_OFFSET))(this, s, target, start, length, opt);
		}

		::System::Int32 LastIndexOfSortKey(::System::String* s, ::System::Int32 start, ::System::Int32 orgStart, ::System::Int32 length, ::PVOID sortkey, ::System::Int32 ti, ::System::Boolean noLv4, ::Mono::Globalization::Unicode::SimpleCollator_Context& ctx)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::PVOID, ::System::Int32, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOFSORTKEY_OFFSET))(this, s, start, orgStart, length, sortkey, ti, noLv4, ctx);
		}

		::System::Int32 LastIndexOf_2(::System::String* s, ::System::String* target, ::System::Int32 start, ::System::Int32 length, ::PVOID targetSortKey, ::Mono::Globalization::Unicode::SimpleCollator_Context& ctx)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::PVOID, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_LASTINDEXOF_2_OFFSET))(this, s, target, start, length, targetSortKey, ctx);
		}

		::System::Boolean MatchesForward(::System::String* s, ::System::Int32& idx, ::System::Int32 end, ::System::Int32 ti, ::PVOID sortkey, ::System::Boolean noLv4, ::Mono::Globalization::Unicode::SimpleCollator_Context& ctx)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&, ::System::Int32, ::System::Int32, ::PVOID, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESFORWARD_OFFSET))(this, s, idx, end, ti, sortkey, noLv4, ctx);
		}

		::System::Boolean MatchesForwardCore(::System::String* s, ::System::Int32& idx, ::System::Int32 end, ::System::Int32 ti, ::PVOID sortkey, ::System::Boolean noLv4, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType ext, ::Mono::Globalization::Unicode::Contraction*& ct, ::Mono::Globalization::Unicode::SimpleCollator_Context& ctx)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&, ::System::Int32, ::System::Int32, ::PVOID, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType, ::Mono::Globalization::Unicode::Contraction*&, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESFORWARDCORE_OFFSET))(this, s, idx, end, ti, sortkey, noLv4, ext, ct, ctx);
		}

		::System::Boolean MatchesPrimitive(::System::Globalization::CompareOptions opt, ::PVOID source, ::System::Int32 si, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType ext, ::PVOID target, ::System::Int32 ti, ::System::Boolean noLv4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Globalization::CompareOptions, ::PVOID, ::System::Int32, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType, ::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESPRIMITIVE_OFFSET))(this, opt, source, si, ext, target, ti, noLv4);
		}

		::System::Boolean MatchesBackward(::System::String* s, ::System::Int32& idx, ::System::Int32 end, ::System::Int32 orgStart, ::System::Int32 ti, ::PVOID sortkey, ::System::Boolean noLv4, ::Mono::Globalization::Unicode::SimpleCollator_Context& ctx)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&, ::System::Int32, ::System::Int32, ::System::Int32, ::PVOID, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESBACKWARD_OFFSET))(this, s, idx, end, orgStart, ti, sortkey, noLv4, ctx);
		}

		::System::Boolean MatchesBackwardCore(::System::String* s, ::System::Int32& idx, ::System::Int32 end, ::System::Int32 orgStart, ::System::Int32 ti, ::PVOID sortkey, ::System::Boolean noLv4, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType ext, ::Mono::Globalization::Unicode::Contraction*& ct, ::Mono::Globalization::Unicode::SimpleCollator_Context& ctx)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&, ::System::Int32, ::System::Int32, ::System::Int32, ::PVOID, ::System::Boolean, ::Mono::Globalization::Unicode::SimpleCollator_ExtenderType, ::Mono::Globalization::Unicode::Contraction*&, ::Mono::Globalization::Unicode::SimpleCollator_Context&))((::PBYTE)hIl2Cpp + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_MATCHESBACKWARDCORE_OFFSET))(this, s, idx, end, orgStart, ti, sortkey, noLv4, ext, ct, ctx);
		}
	};
}
