#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/ConversionError.h"
#include "unitysdk/Unity/Collections/Unicode_Rune.h"

#define UNITY_COLLECTIONS_UNICODE_GET_REPLACEMENTCHARACTER_OFFSET UNITYSDK_OFFSET(0x14B3F870)
#define UNITY_COLLECTIONS_UNICODE_ISLEADINGSURROGATE_OFFSET UNITYSDK_OFFSET(0x14B3FA10)
#define UNITY_COLLECTIONS_UNICODE_ISTRAILINGSURROGATE_OFFSET UNITYSDK_OFFSET(0x14B3FA20)
#define UNITY_COLLECTIONS_UNICODE_ISVALIDCODEPOINT_OFFSET UNITYSDK_OFFSET(0x14B3F880)
#define UNITY_COLLECTIONS_UNICODE_NOTTRAILER_OFFSET UNITYSDK_OFFSET(0x14B3F890)
#define UNITY_COLLECTIONS_UNICODE_UCSTOUTF16_OFFSET UNITYSDK_OFFSET(0x14B3F7F0)
#define UNITY_COLLECTIONS_UNICODE_UCSTOUTF8_OFFSET UNITYSDK_OFFSET(0x14B3F8A0)
#define UNITY_COLLECTIONS_UNICODE_UTF16TOUCS_OFFSET UNITYSDK_OFFSET(0x14B3F990)
#define UNITY_COLLECTIONS_UNICODE_UTF8TOUCS_OFFSET UNITYSDK_OFFSET(0x14B3F630)
#define UNITY_COLLECTIONS_UNICODE_UTF8TOUTF16_OFFSET UNITYSDK_OFFSET(0x14B3F560)

namespace Unity::Collections
{
	inline static constexpr unsigned int Unicode_TypeDefinitionIndex = 59462;

	struct alignas(4) Unicode
	{
		static ::Unity::Collections::ConversionError Utf8ToUtf16(::PVOID A682D9E711E2594A, ::System::Int32 E0D99538D1EAAAE1, ::PVOID A7BEAA30B6F65D09, ::System::Int32& B6298BA193586506, ::System::Int32 A2399697668AEBB8)
		{
			return ((::Unity::Collections::ConversionError(*)(::PVOID, ::System::Int32, ::PVOID, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNICODE_UTF8TOUTF16_OFFSET))(A682D9E711E2594A, E0D99538D1EAAAE1, A7BEAA30B6F65D09, B6298BA193586506, A2399697668AEBB8);
		}

		static ::Unity::Collections::Unicode_Rune get_ReplacementCharacter()
		{
			return ((::Unity::Collections::Unicode_Rune(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNICODE_GET_REPLACEMENTCHARACTER_OFFSET))();
		}

		static ::System::Boolean IsValidCodePoint(::System::Int32 F09E755850033199)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNICODE_ISVALIDCODEPOINT_OFFSET))(F09E755850033199);
		}

		static ::System::Boolean NotTrailer(::System::Byte E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Byte))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNICODE_NOTTRAILER_OFFSET))(E127E220E7FA5ED0);
		}

		static ::Unity::Collections::ConversionError UcsToUtf8(::PVOID BB05D173188559F3, ::System::Int32& A49D34EC4D431153, ::System::Int32 FA172B34FBD2D791, ::Unity::Collections::Unicode_Rune AEF2740497D5F0B5)
		{
			return ((::Unity::Collections::ConversionError(*)(::PVOID, ::System::Int32&, ::System::Int32, ::Unity::Collections::Unicode_Rune))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNICODE_UCSTOUTF8_OFFSET))(BB05D173188559F3, A49D34EC4D431153, FA172B34FBD2D791, AEF2740497D5F0B5);
		}

		static ::Unity::Collections::ConversionError Utf16ToUcs(::Unity::Collections::Unicode_Rune& AEF2740497D5F0B5, ::PVOID BB05D173188559F3, ::System::Int32& A49D34EC4D431153, ::System::Int32 FA172B34FBD2D791)
		{
			return ((::Unity::Collections::ConversionError(*)(::Unity::Collections::Unicode_Rune&, ::PVOID, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNICODE_UTF16TOUCS_OFFSET))(AEF2740497D5F0B5, BB05D173188559F3, A49D34EC4D431153, FA172B34FBD2D791);
		}

		static ::System::Boolean IsTrailingSurrogate(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNICODE_ISTRAILINGSURROGATE_OFFSET))(A9CF98C4ADA39894);
		}

		static ::Unity::Collections::ConversionError UcsToUtf16(::PVOID BB05D173188559F3, ::System::Int32& A49D34EC4D431153, ::System::Int32 FA172B34FBD2D791, ::Unity::Collections::Unicode_Rune AEF2740497D5F0B5)
		{
			return ((::Unity::Collections::ConversionError(*)(::PVOID, ::System::Int32&, ::System::Int32, ::Unity::Collections::Unicode_Rune))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNICODE_UCSTOUTF16_OFFSET))(BB05D173188559F3, A49D34EC4D431153, FA172B34FBD2D791, AEF2740497D5F0B5);
		}

		static ::Unity::Collections::ConversionError Utf8ToUcs(::Unity::Collections::Unicode_Rune& AEF2740497D5F0B5, ::PVOID BB05D173188559F3, ::System::Int32& A49D34EC4D431153, ::System::Int32 FA172B34FBD2D791)
		{
			return ((::Unity::Collections::ConversionError(*)(::Unity::Collections::Unicode_Rune&, ::PVOID, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNICODE_UTF8TOUCS_OFFSET))(AEF2740497D5F0B5, BB05D173188559F3, A49D34EC4D431153, FA172B34FBD2D791);
		}

		static ::System::Boolean IsLeadingSurrogate(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNICODE_ISLEADINGSURROGATE_OFFSET))(A9CF98C4ADA39894);
		}
	};
}
