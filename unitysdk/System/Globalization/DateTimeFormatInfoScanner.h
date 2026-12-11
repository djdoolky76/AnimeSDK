#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/DateTimeFormatInfoScanner_FoundDatePattern.h"
#include "unitysdk/System/Globalization/FORMATFLAGS.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Globalization { class DateTimeFormatInfo; }

#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDDATEWORDORPOSTFIX_OFFSET UNITYSDK_OFFSET(0x1413F2F0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDDATEWORDS_OFFSET UNITYSDK_OFFSET(0x1413EFC0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDIGNORABLESYMBOLS_OFFSET UNITYSDK_OFFSET(0x1413FB10)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ARRAYELEMENTSBEGINWITHDIGIT_OFFSET UNITYSDK_OFFSET(0x1413FCA0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ARRAYELEMENTSHAVESPACE_OFFSET UNITYSDK_OFFSET(0x1413FE80)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_EQUALSTRINGARRAYS_OFFSET UNITYSDK_OFFSET(0x1413FF50)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETDATEWORDSOFDTFI_OFFSET UNITYSDK_OFFSET(0x141401D0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGGENITIVEMONTH_OFFSET UNITYSDK_OFFSET(0x1413FF10)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSEHEBREWCALENDAR_OFFSET UNITYSDK_OFFSET(0x1413EFB0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSESPACEINDAYNAMES_OFFSET UNITYSDK_OFFSET(0x1413FE50)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSESPACEINMONTHNAMES_OFFSET UNITYSDK_OFFSET(0x14140C00)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GET_KNOWNWORDS_OFFSET UNITYSDK_OFFSET(0x1413F750)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SCANDATEWORD_OFFSET UNITYSDK_OFFSET(0x14140940)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SCANREPEATCHAR_OFFSET UNITYSDK_OFFSET(0x1413FDF0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SKIPWHITESPACESANDNONLETTER_OFFSET UNITYSDK_OFFSET(0x1413F1F0)
#define SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER__CTOR_OFFSET UNITYSDK_OFFSET(0x14140140)

namespace System::Globalization
{
	inline static constexpr unsigned int DateTimeFormatInfoScanner_TypeDefinitionIndex = 41690;

	class DateTimeFormatInfoScanner : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_s_knownWords()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DateTimeFormatInfoScanner_TypeDefinitionIndex)->GetStaticField(0x2C0A8, 2);
		}
		::System::Collections::Generic::List_1<::System::String*>* m_dateWords; // 0x10
		::System::Globalization::DateTimeFormatInfoScanner_FoundDatePattern _ymdFlags; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER__CTOR_OFFSET))(this);
		}

		static ::System::Globalization::FORMATFLAGS GetFormatFlagUseHebrewCalendar(::System::Int32 ABDC7CCA517DDA24)
		{
			return ((::System::Globalization::FORMATFLAGS(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSEHEBREWCALENDAR_OFFSET))(ABDC7CCA517DDA24);
		}

		::System::Int32 AddDateWords(::System::String* F6142D0129E5F19C, ::System::Int32 A49D34EC4D431153, ::System::String* F4EAF6FC07006307)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDDATEWORDS_OFFSET))(this, F6142D0129E5F19C, A49D34EC4D431153, F4EAF6FC07006307);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* get_KnownWords()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GET_KNOWNWORDS_OFFSET))();
		}

		::System::Void AddDateWordOrPostfix(::System::String* F4EAF6FC07006307, ::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDDATEWORDORPOSTFIX_OFFSET))(this, F4EAF6FC07006307, B672955B96487E21);
		}

		static ::System::Boolean ArrayElementsBeginWithDigit(::Il2CppArray<::System::String*>* E59ACB20668AB767)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ARRAYELEMENTSBEGINWITHDIGIT_OFFSET))(E59ACB20668AB767);
		}

		static ::System::Int32 ScanRepeatChar(::System::String* F6142D0129E5F19C, ::System::Char FB8C9B6D1B255601, ::System::Int32 A49D34EC4D431153, ::System::Int32& A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Char, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SCANREPEATCHAR_OFFSET))(F6142D0129E5F19C, FB8C9B6D1B255601, A49D34EC4D431153, A8641AFB2F850245);
		}

		static ::System::Globalization::FORMATFLAGS GetFormatFlagUseSpaceInDayNames(::Il2CppArray<::System::String*>* FD232312032D6428, ::Il2CppArray<::System::String*>* AE7DB5E86130FF46)
		{
			return ((::System::Globalization::FORMATFLAGS(*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSESPACEINDAYNAMES_OFFSET))(FD232312032D6428, AE7DB5E86130FF46);
		}

		static ::System::Globalization::FORMATFLAGS GetFormatFlagGenitiveMonth(::Il2CppArray<::System::String*>* B92DFC0FB8293282, ::Il2CppArray<::System::String*>* EED5017B3239DBD8, ::Il2CppArray<::System::String*>* FC0136C62F0D08EE, ::Il2CppArray<::System::String*>* FDE4AD2D53EE7264)
		{
			return ((::System::Globalization::FORMATFLAGS(*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGGENITIVEMONTH_OFFSET))(B92DFC0FB8293282, EED5017B3239DBD8, FC0136C62F0D08EE, FDE4AD2D53EE7264);
		}

		static ::System::Int32 SkipWhiteSpacesAndNonLetter(::System::String* F6142D0129E5F19C, ::System::Int32 E70C6C5B138A8CD5)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SKIPWHITESPACESANDNONLETTER_OFFSET))(F6142D0129E5F19C, E70C6C5B138A8CD5);
		}

		::Il2CppArray<::System::String*>* GetDateWordsOfDTFI(::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETDATEWORDSOFDTFI_OFFSET))(this, E6CA5581C2B663C1);
		}

		::System::Void ScanDateWord(::System::String* F6142D0129E5F19C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_SCANDATEWORD_OFFSET))(this, F6142D0129E5F19C);
		}

		static ::System::Boolean ArrayElementsHaveSpace(::Il2CppArray<::System::String*>* E59ACB20668AB767)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ARRAYELEMENTSHAVESPACE_OFFSET))(E59ACB20668AB767);
		}

		::System::Void AddIgnorableSymbols(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_ADDIGNORABLESYMBOLS_OFFSET))(this, A2844BA7B3ADC246);
		}

		static ::System::Boolean EqualStringArrays(::Il2CppArray<::System::String*>* FFD5B299150B2CC2, ::Il2CppArray<::System::String*>* AFABD4B891650EC4)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_EQUALSTRINGARRAYS_OFFSET))(FFD5B299150B2CC2, AFABD4B891650EC4);
		}

		static ::System::Globalization::FORMATFLAGS GetFormatFlagUseSpaceInMonthNames(::Il2CppArray<::System::String*>* B92DFC0FB8293282, ::Il2CppArray<::System::String*>* EED5017B3239DBD8, ::Il2CppArray<::System::String*>* FC0136C62F0D08EE, ::Il2CppArray<::System::String*>* FDE4AD2D53EE7264)
		{
			return ((::System::Globalization::FORMATFLAGS(*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DATETIMEFORMATINFOSCANNER_GETFORMATFLAGUSESPACEINMONTHNAMES_OFFSET))(B92DFC0FB8293282, EED5017B3239DBD8, FC0136C62F0D08EE, FDE4AD2D53EE7264);
		}
	};
}
