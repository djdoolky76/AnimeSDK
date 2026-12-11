#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/NumberStyles.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Globalization/FormatProvider_Number_NumberBuffer.h"
#include "unitysdk/System/Text/ValueStringBuilder_32774DDA92D6C0FE.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace System { class String; }
namespace System::Globalization { class NumberFormatInfo; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FINDSECTION_OFFSET UNITYSDK_OFFSET(0x147E52D0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATCURRENCY_OFFSET UNITYSDK_OFFSET(0x147E3430)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATEXPONENT_OFFSET UNITYSDK_OFFSET(0x147E4F90)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATFIXED_OFFSET UNITYSDK_OFFSET(0x147E3740)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATGENERAL_OFFSET UNITYSDK_OFFSET(0x147E4690)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATNUMBER_OFFSET UNITYSDK_OFFSET(0x147E4180)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATPERCENT_OFFSET UNITYSDK_OFFSET(0x147E4970)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATSCIENTIFIC_OFFSET UNITYSDK_OFFSET(0x147E4480)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_INT32TODECCHARS_OFFSET UNITYSDK_OFFSET(0x147E3300)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_ISWHITE_OFFSET UNITYSDK_OFFSET(0x147E2410)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_MATCHCHARS_1_OFFSET UNITYSDK_OFFSET(0x147E24C0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_MATCHCHARS_OFFSET UNITYSDK_OFFSET(0x147E2430)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_NUMBERTOSTRINGFORMAT_OFFSET UNITYSDK_OFFSET(0x147E0D60)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_NUMBERTOSTRING_OFFSET UNITYSDK_OFFSET(0x147E0200)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_PARSEFORMATSPECIFIER_OFFSET UNITYSDK_OFFSET(0x147E00E0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_PARSENUMBER_OFFSET UNITYSDK_OFFSET(0x147E2520)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_ROUNDNUMBER_OFFSET UNITYSDK_OFFSET(0x147E3370)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_TRAILINGZEROS_OFFSET UNITYSDK_OFFSET(0x147E3290)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_TRYSTRINGTONUMBER_OFFSET UNITYSDK_OFFSET(0x147E22F0)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_WCSLEN_OFFSET UNITYSDK_OFFSET(0x147E4C90)
#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER__CCTOR_OFFSET UNITYSDK_OFFSET(0x147E5380)

namespace System::Globalization
{
	inline static constexpr unsigned int FormatProvider_Number_TypeDefinitionIndex = 60715;

	class FormatProvider_Number : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_s_negCurrencyFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FormatProvider_Number_TypeDefinitionIndex)->GetStaticField(0x25EF0, 2);
		}
		static ::System::String** StaticGet_s_posNumberFormat()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FormatProvider_Number_TypeDefinitionIndex)->GetStaticField(0x25EF8, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_s_posCurrencyFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FormatProvider_Number_TypeDefinitionIndex)->GetStaticField(0x25F00, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_s_posPercentFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FormatProvider_Number_TypeDefinitionIndex)->GetStaticField(0x25F08, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_s_negNumberFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FormatProvider_Number_TypeDefinitionIndex)->GetStaticField(0x25F10, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_s_negPercentFormats()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FormatProvider_Number_TypeDefinitionIndex)->GetStaticField(0x25F18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER__CCTOR_OFFSET))();
		}

		static ::System::Boolean IsWhite(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_ISWHITE_OFFSET))(FB8C9B6D1B255601);
		}

		static ::PVOID MatchChars(::PVOID A1602CC9D020D358, ::PVOID FD8D6F6A0EF70E91, ::System::String* B672955B96487E21)
		{
			return ((::PVOID(*)(::PVOID, ::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_MATCHCHARS_OFFSET))(A1602CC9D020D358, FD8D6F6A0EF70E91, B672955B96487E21);
		}

		static ::PVOID MatchChars_1(::PVOID A1602CC9D020D358, ::PVOID FD8D6F6A0EF70E91, ::PVOID B672955B96487E21)
		{
			return ((::PVOID(*)(::PVOID, ::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_MATCHCHARS_1_OFFSET))(A1602CC9D020D358, FD8D6F6A0EF70E91, B672955B96487E21);
		}

		static ::System::Boolean ParseNumber(::PVOID& B672955B96487E21, ::PVOID BA698E978D013502, ::System::Globalization::NumberStyles ACC27FDF5E202582, ::System::Globalization::FormatProvider_Number_NumberBuffer& AE15C5AA9A92795E, ::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Globalization::NumberFormatInfo* A165A7E6387A9803, ::System::Boolean A56BBE70BDA329DE)
		{
			return ((::System::Boolean(*)(::PVOID&, ::PVOID, ::System::Globalization::NumberStyles, ::System::Globalization::FormatProvider_Number_NumberBuffer&, ::System::Text::StringBuilder*, ::System::Globalization::NumberFormatInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_PARSENUMBER_OFFSET))(B672955B96487E21, BA698E978D013502, ACC27FDF5E202582, AE15C5AA9A92795E, F6B9AE4BB8478CD7, A165A7E6387A9803, A56BBE70BDA329DE);
		}

		static ::System::Boolean TrailingZeros(::System::ReadOnlySpan_1<::System::Char> F26414C46C419C55, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_TRAILINGZEROS_OFFSET))(F26414C46C419C55, A49D34EC4D431153);
		}

		static ::System::Boolean TryStringToNumber(::System::ReadOnlySpan_1<::System::Char> B672955B96487E21, ::System::Globalization::NumberStyles ACC27FDF5E202582, ::System::Globalization::FormatProvider_Number_NumberBuffer& AE15C5AA9A92795E, ::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Globalization::NumberFormatInfo* A165A7E6387A9803, ::System::Boolean A56BBE70BDA329DE)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberStyles, ::System::Globalization::FormatProvider_Number_NumberBuffer&, ::System::Text::StringBuilder*, ::System::Globalization::NumberFormatInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_TRYSTRINGTONUMBER_OFFSET))(B672955B96487E21, ACC27FDF5E202582, AE15C5AA9A92795E, F6B9AE4BB8478CD7, A165A7E6387A9803, A56BBE70BDA329DE);
		}

		static ::System::Void Int32ToDecChars(::PVOID BB05D173188559F3, ::System::Int32& A49D34EC4D431153, ::System::UInt32 E195662459BB85EA, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_INT32TODECCHARS_OFFSET))(BB05D173188559F3, A49D34EC4D431153, E195662459BB85EA, BB005DE2F98DE661);
		}

		static ::System::Char ParseFormatSpecifier(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Int32& BB005DE2F98DE661)
		{
			return ((::System::Char(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_PARSEFORMATSPECIFIER_OFFSET))(FE25F91B8C8E97FF, BB005DE2F98DE661);
		}

		static ::System::Void NumberToString(::System::Text::ValueStringBuilder_32774DDA92D6C0FE& F6B9AE4BB8478CD7, ::System::Globalization::FormatProvider_Number_NumberBuffer& AE15C5AA9A92795E, ::System::Char FE25F91B8C8E97FF, ::System::Int32 F52E00790DE1E59A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Boolean E659877E794B1C23)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder_32774DDA92D6C0FE&, ::System::Globalization::FormatProvider_Number_NumberBuffer&, ::System::Char, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_NUMBERTOSTRING_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, FE25F91B8C8E97FF, F52E00790DE1E59A, B3024CD6CFE45067, E659877E794B1C23);
		}

		static ::System::Void FormatCurrency(::System::Text::ValueStringBuilder_32774DDA92D6C0FE& F6B9AE4BB8478CD7, ::System::Globalization::FormatProvider_Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32 B5982EC23C41AD81, ::System::Int32 F52E00790DE1E59A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder_32774DDA92D6C0FE&, ::System::Globalization::FormatProvider_Number_NumberBuffer&, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATCURRENCY_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, B5982EC23C41AD81, F52E00790DE1E59A, B3024CD6CFE45067);
		}

		static ::System::Int32 wcslen(::PVOID F26414C46C419C55)
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_WCSLEN_OFFSET))(F26414C46C419C55);
		}

		static ::System::Void FormatFixed(::System::Text::ValueStringBuilder_32774DDA92D6C0FE& F6B9AE4BB8478CD7, ::System::Globalization::FormatProvider_Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32 B5982EC23C41AD81, ::System::Int32 F52E00790DE1E59A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::Il2CppArray<::System::Int32>* A84004C5225CF809, ::System::String* A673A7A1F1EF9C2E, ::System::String* B76C289A05F66055)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder_32774DDA92D6C0FE&, ::System::Globalization::FormatProvider_Number_NumberBuffer&, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::Il2CppArray<::System::Int32>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATFIXED_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, B5982EC23C41AD81, F52E00790DE1E59A, B3024CD6CFE45067, A84004C5225CF809, A673A7A1F1EF9C2E, B76C289A05F66055);
		}

		static ::System::Void FormatNumber(::System::Text::ValueStringBuilder_32774DDA92D6C0FE& F6B9AE4BB8478CD7, ::System::Globalization::FormatProvider_Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32 B5982EC23C41AD81, ::System::Int32 F52E00790DE1E59A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder_32774DDA92D6C0FE&, ::System::Globalization::FormatProvider_Number_NumberBuffer&, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATNUMBER_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, B5982EC23C41AD81, F52E00790DE1E59A, B3024CD6CFE45067);
		}

		static ::System::Void FormatScientific(::System::Text::ValueStringBuilder_32774DDA92D6C0FE& F6B9AE4BB8478CD7, ::System::Globalization::FormatProvider_Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32 B5982EC23C41AD81, ::System::Int32 F52E00790DE1E59A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Char A24F5AF654D593C7)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder_32774DDA92D6C0FE&, ::System::Globalization::FormatProvider_Number_NumberBuffer&, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATSCIENTIFIC_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, B5982EC23C41AD81, F52E00790DE1E59A, B3024CD6CFE45067, A24F5AF654D593C7);
		}

		static ::System::Void FormatExponent(::System::Text::ValueStringBuilder_32774DDA92D6C0FE& F6B9AE4BB8478CD7, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Int32 E195662459BB85EA, ::System::Char A24F5AF654D593C7, ::System::Int32 B2297E235C47E408, ::System::Boolean F761657A59EFA2E9)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder_32774DDA92D6C0FE&, ::System::Globalization::NumberFormatInfo*, ::System::Int32, ::System::Char, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATEXPONENT_OFFSET))(F6B9AE4BB8478CD7, B3024CD6CFE45067, E195662459BB85EA, A24F5AF654D593C7, B2297E235C47E408, F761657A59EFA2E9);
		}

		static ::System::Void FormatGeneral(::System::Text::ValueStringBuilder_32774DDA92D6C0FE& F6B9AE4BB8478CD7, ::System::Globalization::FormatProvider_Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32 B5982EC23C41AD81, ::System::Int32 F52E00790DE1E59A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067, ::System::Char A24F5AF654D593C7, ::System::Boolean AAEE29DA3A8C260E)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder_32774DDA92D6C0FE&, ::System::Globalization::FormatProvider_Number_NumberBuffer&, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*, ::System::Char, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATGENERAL_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, B5982EC23C41AD81, F52E00790DE1E59A, B3024CD6CFE45067, A24F5AF654D593C7, AAEE29DA3A8C260E);
		}

		static ::System::Void FormatPercent(::System::Text::ValueStringBuilder_32774DDA92D6C0FE& F6B9AE4BB8478CD7, ::System::Globalization::FormatProvider_Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32 B5982EC23C41AD81, ::System::Int32 F52E00790DE1E59A, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder_32774DDA92D6C0FE&, ::System::Globalization::FormatProvider_Number_NumberBuffer&, ::System::Int32, ::System::Int32, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FORMATPERCENT_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, B5982EC23C41AD81, F52E00790DE1E59A, B3024CD6CFE45067);
		}

		static ::System::Void RoundNumber(::System::Globalization::FormatProvider_Number_NumberBuffer& AE15C5AA9A92795E, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::System::Globalization::FormatProvider_Number_NumberBuffer&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_ROUNDNUMBER_OFFSET))(AE15C5AA9A92795E, AF78CCBDE604A425);
		}

		static ::System::Int32 FindSection(::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Int32 EFB59DCFFA8C782F)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_FINDSECTION_OFFSET))(FE25F91B8C8E97FF, EFB59DCFFA8C782F);
		}

		static ::System::Void NumberToStringFormat(::System::Text::ValueStringBuilder_32774DDA92D6C0FE& F6B9AE4BB8478CD7, ::System::Globalization::FormatProvider_Number_NumberBuffer& AE15C5AA9A92795E, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::NumberFormatInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::System::Text::ValueStringBuilder_32774DDA92D6C0FE&, ::System::Globalization::FormatProvider_Number_NumberBuffer&, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::NumberFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_NUMBERTOSTRINGFORMAT_OFFSET))(F6B9AE4BB8478CD7, AE15C5AA9A92795E, FE25F91B8C8E97FF, B3024CD6CFE45067);
		}
	};
}
