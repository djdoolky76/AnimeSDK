#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/UnescapeMode.h"

namespace System { class String; }
namespace System { class UriParser; }

#define SYSTEM_URIHELPER_ENSUREDESTINATIONSIZE_OFFSET UNITYSDK_OFFSET(0x14AF51D0)
#define SYSTEM_URIHELPER_ESCAPEASCIICHAR_OFFSET UNITYSDK_OFFSET(0x14AF6530)
#define SYSTEM_URIHELPER_ESCAPEDASCII_OFFSET UNITYSDK_OFFSET(0x14AF5390)
#define SYSTEM_URIHELPER_ESCAPESTRING_OFFSET UNITYSDK_OFFSET(0x14AF6C10)
#define SYSTEM_URIHELPER_IS3986UNRESERVED_OFFSET UNITYSDK_OFFSET(0x14AF53F0)
#define SYSTEM_URIHELPER_ISNOTSAFEFORUNESCAPE_OFFSET UNITYSDK_OFFSET(0x14AF5320)
#define SYSTEM_URIHELPER_ISRESERVEDUNRESERVEDORHASH_OFFSET UNITYSDK_OFFSET(0x14AF5520)
#define SYSTEM_URIHELPER_ISUNRESERVED_OFFSET UNITYSDK_OFFSET(0x14AF56E0)
#define SYSTEM_URIHELPER_MATCHUTF8SEQUENCE_OFFSET UNITYSDK_OFFSET(0x14AF6660)
#define SYSTEM_URIHELPER_TESTFORSUBPATH_OFFSET UNITYSDK_OFFSET(0x14AF6340)
#define SYSTEM_URIHELPER_UNESCAPESTRING_1_OFFSET UNITYSDK_OFFSET(0x14AF5870)
#define SYSTEM_URIHELPER_UNESCAPESTRING_OFFSET UNITYSDK_OFFSET(0x14AF5820)
#define SYSTEM_URIHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AF52B0)

namespace System
{
	inline static constexpr unsigned int UriHelper_TypeDefinitionIndex = 50601;

	class UriHelper : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_HexUpperChars()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(UriHelper_TypeDefinitionIndex)->GetStaticField(0x27800, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_URIHELPER__CCTOR_OFFSET))();
		}

		static ::Il2CppArray<::System::Char>* EnsureDestinationSize(::PVOID EA44E7E576B79070, ::Il2CppArray<::System::Char>* BBF0633549F8E249, ::System::Int32 BD4741AC6C721594, ::System::Int16 A6D2E227427E5E30, ::System::Int16 E44D3B34068644DF, ::System::Int32& B9C49634C7C7E335, ::System::Int32 F7872722B260ABF1)
		{
			return ((::Il2CppArray<::System::Char>*(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int16, ::System::Int16, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_URIHELPER_ENSUREDESTINATIONSIZE_OFFSET))(EA44E7E576B79070, BBF0633549F8E249, BD4741AC6C721594, A6D2E227427E5E30, E44D3B34068644DF, B9C49634C7C7E335, F7872722B260ABF1);
		}

		static ::System::Boolean IsNotSafeForUnescape(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URIHELPER_ISNOTSAFEFORUNESCAPE_OFFSET))(FB8C9B6D1B255601);
		}

		static ::System::Char EscapedAscii(::System::Char E49DAE4177E7AD59, ::System::Char FB114E0661DF0A10)
		{
			return ((::System::Char(*)(::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URIHELPER_ESCAPEDASCII_OFFSET))(E49DAE4177E7AD59, FB114E0661DF0A10);
		}

		static ::System::Boolean Is3986Unreserved(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URIHELPER_IS3986UNRESERVED_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Boolean IsReservedUnreservedOrHash(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URIHELPER_ISRESERVEDUNRESERVEDORHASH_OFFSET))(A9CF98C4ADA39894);
		}

		static ::Il2CppArray<::System::Char>* UnescapeString(::System::String* ED98CF975E7FF3B0, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493, ::Il2CppArray<::System::Char>* BBF0633549F8E249, ::System::Int32& E843397B09BB8AE6, ::System::Char BAB3522CAD59CD2E, ::System::Char EFF8C335E97C4160, ::System::Char FAE2AF7B8592B2CE, ::System::UnescapeMode A6FA2AFD7CDE8702, ::System::UriParser* B1EE023E1CDB69F6, ::System::Boolean AA164448B595896B)
		{
			return ((::Il2CppArray<::System::Char>*(*)(::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32&, ::System::Char, ::System::Char, ::System::Char, ::System::UnescapeMode, ::System::UriParser*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_URIHELPER_UNESCAPESTRING_OFFSET))(ED98CF975E7FF3B0, BE821AEA28752116, E45CE7A56D9DD493, BBF0633549F8E249, E843397B09BB8AE6, BAB3522CAD59CD2E, EFF8C335E97C4160, FAE2AF7B8592B2CE, A6FA2AFD7CDE8702, B1EE023E1CDB69F6, AA164448B595896B);
		}

		static ::System::Boolean TestForSubPath(::PVOID E9E8E5ED6DD045EC, ::System::UInt16 B8E82190886D4A52, ::PVOID E2BAD5ECED96987B, ::System::UInt16 A8D02D1632416D8F, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt16, ::PVOID, ::System::UInt16, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_URIHELPER_TESTFORSUBPATH_OFFSET))(E9E8E5ED6DD045EC, B8E82190886D4A52, E2BAD5ECED96987B, A8D02D1632416D8F, AB4F8487C7E67063);
		}

		static ::Il2CppArray<::System::Char>* UnescapeString_1(::PVOID EA44E7E576B79070, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493, ::Il2CppArray<::System::Char>* BBF0633549F8E249, ::System::Int32& E843397B09BB8AE6, ::System::Char BAB3522CAD59CD2E, ::System::Char EFF8C335E97C4160, ::System::Char FAE2AF7B8592B2CE, ::System::UnescapeMode A6FA2AFD7CDE8702, ::System::UriParser* B1EE023E1CDB69F6, ::System::Boolean AA164448B595896B)
		{
			return ((::Il2CppArray<::System::Char>*(*)(::PVOID, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32&, ::System::Char, ::System::Char, ::System::Char, ::System::UnescapeMode, ::System::UriParser*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_URIHELPER_UNESCAPESTRING_1_OFFSET))(EA44E7E576B79070, BE821AEA28752116, E45CE7A56D9DD493, BBF0633549F8E249, E843397B09BB8AE6, BAB3522CAD59CD2E, EFF8C335E97C4160, FAE2AF7B8592B2CE, A6FA2AFD7CDE8702, B1EE023E1CDB69F6, AA164448B595896B);
		}

		static ::Il2CppArray<::System::Char>* EscapeString(::System::String* ED98CF975E7FF3B0, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493, ::Il2CppArray<::System::Char>* BBF0633549F8E249, ::System::Int32& B9C49634C7C7E335, ::System::Boolean FE3CC2238FE684A0, ::System::Char B3AE294EEA7DA7DD, ::System::Char A56810BE4FE3588D, ::System::Char F2662433BECB8288)
		{
			return ((::Il2CppArray<::System::Char>*(*)(::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32&, ::System::Boolean, ::System::Char, ::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URIHELPER_ESCAPESTRING_OFFSET))(ED98CF975E7FF3B0, BE821AEA28752116, E45CE7A56D9DD493, BBF0633549F8E249, B9C49634C7C7E335, FE3CC2238FE684A0, B3AE294EEA7DA7DD, A56810BE4FE3588D, F2662433BECB8288);
		}

		static ::System::Boolean IsUnreserved(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_URIHELPER_ISUNRESERVED_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Void EscapeAsciiChar(::System::Char FB8C9B6D1B255601, ::Il2CppArray<::System::Char>* F057CEE851D2D769, ::System::Int32& AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::System::Char, ::Il2CppArray<::System::Char>*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_URIHELPER_ESCAPEASCIICHAR_OFFSET))(FB8C9B6D1B255601, F057CEE851D2D769, AF78CCBDE604A425);
		}

		static ::System::Void MatchUTF8Sequence(::PVOID F7599F3068D89D2D, ::Il2CppArray<::System::Char>* BBF0633549F8E249, ::System::Int32& E04C7BD25243C1E8, ::Il2CppArray<::System::Char>* F4187BAFBA739C8F, ::System::Int32 BCB2C2AC16096BA7, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20, ::System::Boolean AA164448B595896B, ::System::Boolean B4A743D78A1D06B8)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32&, ::Il2CppArray<::System::Char>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_URIHELPER_MATCHUTF8SEQUENCE_OFFSET))(F7599F3068D89D2D, BBF0633549F8E249, E04C7BD25243C1E8, F4187BAFBA739C8F, BCB2C2AC16096BA7, E3FEC88589E9A39C, A3F11AF20836BE20, AA164448B595896B, B4A743D78A1D06B8);
		}
	};
}
