#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/Encoding.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class Decoder; }
namespace System::Text { class DecoderNLS; }
namespace System::Text { class Encoder; }
namespace System::Text { class EncoderNLS; }

#define SYSTEM_TEXT_UNICODEENCODING_EQUALS_OFFSET UNITYSDK_OFFSET(0x1413C690)
#define SYSTEM_TEXT_UNICODEENCODING_GETBYTECOUNT_1_OFFSET UNITYSDK_OFFSET(0x1413C430)
#define SYSTEM_TEXT_UNICODEENCODING_GETBYTECOUNT_2_OFFSET UNITYSDK_OFFSET(0x1413CBE0)
#define SYSTEM_TEXT_UNICODEENCODING_GETBYTECOUNT_3_OFFSET UNITYSDK_OFFSET(0x1413EA60)
#define SYSTEM_TEXT_UNICODEENCODING_GETBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1413A7C0)
#define SYSTEM_TEXT_UNICODEENCODING_GETBYTES_1_OFFSET UNITYSDK_OFFSET(0x1413C9D0)
#define SYSTEM_TEXT_UNICODEENCODING_GETBYTES_2_OFFSET UNITYSDK_OFFSET(0x1413DEB0)
#define SYSTEM_TEXT_UNICODEENCODING_GETBYTES_3_OFFSET UNITYSDK_OFFSET(0x1413EAE0)
#define SYSTEM_TEXT_UNICODEENCODING_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1413B200)
#define SYSTEM_TEXT_UNICODEENCODING_GETCHARCOUNT_1_OFFSET UNITYSDK_OFFSET(0x1413B6D0)
#define SYSTEM_TEXT_UNICODEENCODING_GETCHARCOUNT_2_OFFSET UNITYSDK_OFFSET(0x1413C370)
#define SYSTEM_TEXT_UNICODEENCODING_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1413A5F0)
#define SYSTEM_TEXT_UNICODEENCODING_GETCHARS_1_OFFSET UNITYSDK_OFFSET(0x1413DCE0)
#define SYSTEM_TEXT_UNICODEENCODING_GETCHARS_2_OFFSET UNITYSDK_OFFSET(0x1413E980)
#define SYSTEM_TEXT_UNICODEENCODING_GETCHARS_OFFSET UNITYSDK_OFFSET(0x1413CCA0)
#define SYSTEM_TEXT_UNICODEENCODING_GETDECODER_OFFSET UNITYSDK_OFFSET(0x1413C580)
#define SYSTEM_TEXT_UNICODEENCODING_GETENCODER_OFFSET UNITYSDK_OFFSET(0x1413C620)
#define SYSTEM_TEXT_UNICODEENCODING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1413A740)
#define SYSTEM_TEXT_UNICODEENCODING_GETMAXBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1413C870)
#define SYSTEM_TEXT_UNICODEENCODING_GETMAXCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1413C770)
#define SYSTEM_TEXT_UNICODEENCODING_GETPREAMBLE_OFFSET UNITYSDK_OFFSET(0x1413B140)
#define SYSTEM_TEXT_UNICODEENCODING_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1413B2F0)
#define SYSTEM_TEXT_UNICODEENCODING_GET_PREAMBLE_OFFSET UNITYSDK_OFFSET(0x1413A540)
#define SYSTEM_TEXT_UNICODEENCODING_SETDEFAULTFALLBACKS_OFFSET UNITYSDK_OFFSET(0x1413B070)
#define SYSTEM_TEXT_UNICODEENCODING__CCTOR_OFFSET UNITYSDK_OFFSET(0x1413B580)
#define SYSTEM_TEXT_UNICODEENCODING__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1413B500)
#define SYSTEM_TEXT_UNICODEENCODING__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1413CBA0)
#define SYSTEM_TEXT_UNICODEENCODING__CTOR_OFFSET UNITYSDK_OFFSET(0x1413B4B0)

namespace System::Text
{
	inline static constexpr unsigned int UnicodeEncoding_TypeDefinitionIndex = 41685;

	class UnicodeEncoding : public ::System::Text::Encoding
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_s_bigEndianPreamble()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(UnicodeEncoding_TypeDefinitionIndex)->GetStaticField(0x2C350, 2);
		}
		static ::System::Text::UnicodeEncoding** StaticGet_s_littleEndianDefault()
		{
			return (::System::Text::UnicodeEncoding**)Il2CppClass::FromTypeDefinitionIndex(UnicodeEncoding_TypeDefinitionIndex)->GetStaticField(0x2C358, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_s_littleEndianPreamble()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(UnicodeEncoding_TypeDefinitionIndex)->GetStaticField(0x2C360, 2);
		}
		static ::System::Text::UnicodeEncoding** StaticGet_s_bigEndianDefault()
		{
			return (::System::Text::UnicodeEncoding**)Il2CppClass::FromTypeDefinitionIndex(UnicodeEncoding_TypeDefinitionIndex)->GetStaticField(0x2C368, 2);
		}
		static ::System::UInt64* StaticGet_highLowPatternMask()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(UnicodeEncoding_TypeDefinitionIndex)->GetStaticField(0xD270, 1);
		}
		::System::Boolean byteOrderMark; // 0x30
		::System::Boolean isThrowException; // 0x31
		::System::Boolean bigEndian; // 0x32

		::System::Void _ctor(::System::Boolean B41695962720046D, ::System::Boolean AFE90BA3B8CDA6F4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING__CTOR_OFFSET))(this, B41695962720046D, AFE90BA3B8CDA6F4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::Boolean B41695962720046D, ::System::Boolean AFE90BA3B8CDA6F4, ::System::Boolean E4AD9ABB9B50174A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING__CTOR_1_OFFSET))(this, B41695962720046D, AFE90BA3B8CDA6F4, E4AD9ABB9B50174A);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING__CTOR_2_OFFSET))(this);
		}

		::System::ReadOnlySpan_1<::System::Byte> get_Preamble()
		{
			return ((::System::ReadOnlySpan_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GET_PREAMBLE_OFFSET))(this);
		}

		::System::Int32 GetCharCount(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETCHARCOUNT_OFFSET))(this, E3FEC88589E9A39C, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 GetByteCount(::PVOID E301D22FEF806267, ::System::Int32 A8641AFB2F850245, ::System::Text::EncoderNLS* F052717B947B1A4B)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::System::Text::EncoderNLS*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETBYTECOUNT_OFFSET))(this, E301D22FEF806267, A8641AFB2F850245, F052717B947B1A4B);
		}

		::System::Void SetDefaultFallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_SETDEFAULTFALLBACKS_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* GetPreamble()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETPREAMBLE_OFFSET))(this);
		}

		::System::Int32 GetBytes(::PVOID E301D22FEF806267, ::System::Int32 BCB2C2AC16096BA7, ::PVOID E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETBYTES_OFFSET))(this, E301D22FEF806267, BCB2C2AC16096BA7, E3FEC88589E9A39C, A3F11AF20836BE20);
		}

		::System::String* GetString(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETSTRING_OFFSET))(this, E3FEC88589E9A39C, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Int32 GetCharCount_1(::PVOID E3FEC88589E9A39C, ::System::Int32 A8641AFB2F850245, ::System::Text::DecoderNLS* B483360B1C99DABD)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::System::Text::DecoderNLS*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETCHARCOUNT_1_OFFSET))(this, E3FEC88589E9A39C, A8641AFB2F850245, B483360B1C99DABD);
		}

		::System::Int32 GetCharCount_2(::PVOID E3FEC88589E9A39C, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETCHARCOUNT_2_OFFSET))(this, E3FEC88589E9A39C, A8641AFB2F850245);
		}

		::System::Int32 GetByteCount_1(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETBYTECOUNT_1_OFFSET))(this, E301D22FEF806267, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Text::Decoder* GetDecoder()
		{
			return ((::System::Text::Decoder*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETDECODER_OFFSET))(this);
		}

		::System::Text::Encoder* GetEncoder()
		{
			return ((::System::Text::Encoder*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETENCODER_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetMaxCharCount(::System::Int32 A3F11AF20836BE20)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETMAXCHARCOUNT_OFFSET))(this, A3F11AF20836BE20);
		}

		::System::Int32 GetMaxByteCount(::System::Int32 BCB2C2AC16096BA7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETMAXBYTECOUNT_OFFSET))(this, BCB2C2AC16096BA7);
		}

		::System::Int32 GetBytes_1(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7, ::System::Int32 BCB2C2AC16096BA7, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETBYTES_1_OFFSET))(this, E301D22FEF806267, B92A6EF0A57DC0F7, BCB2C2AC16096BA7, E3FEC88589E9A39C, AB6CA1CB9E049699);
		}

		::System::Int32 GetByteCount_2(::PVOID E301D22FEF806267, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETBYTECOUNT_2_OFFSET))(this, E301D22FEF806267, A8641AFB2F850245);
		}

		::System::Int32 GetChars(::PVOID E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20, ::PVOID E301D22FEF806267, ::System::Int32 BCB2C2AC16096BA7, ::System::Text::DecoderNLS* B483360B1C99DABD)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Text::DecoderNLS*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETCHARS_OFFSET))(this, E3FEC88589E9A39C, A3F11AF20836BE20, E301D22FEF806267, BCB2C2AC16096BA7, B483360B1C99DABD);
		}

		::System::Int32 GetChars_1(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699, ::System::Int32 A3F11AF20836BE20, ::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETCHARS_1_OFFSET))(this, E3FEC88589E9A39C, AB6CA1CB9E049699, A3F11AF20836BE20, E301D22FEF806267, B92A6EF0A57DC0F7);
		}

		::System::Int32 GetBytes_2(::PVOID E301D22FEF806267, ::System::Int32 BCB2C2AC16096BA7, ::PVOID E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20, ::System::Text::EncoderNLS* F052717B947B1A4B)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Text::EncoderNLS*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETBYTES_2_OFFSET))(this, E301D22FEF806267, BCB2C2AC16096BA7, E3FEC88589E9A39C, A3F11AF20836BE20, F052717B947B1A4B);
		}

		::System::Int32 GetChars_2(::PVOID E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20, ::PVOID E301D22FEF806267, ::System::Int32 BCB2C2AC16096BA7)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETCHARS_2_OFFSET))(this, E3FEC88589E9A39C, A3F11AF20836BE20, E301D22FEF806267, BCB2C2AC16096BA7);
		}

		::System::Int32 GetByteCount_3(::System::String* F26414C46C419C55)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETBYTECOUNT_3_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetBytes_3(::System::String* F26414C46C419C55, ::System::Int32 B92A6EF0A57DC0F7, ::System::Int32 BCB2C2AC16096BA7, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_GETBYTES_3_OFFSET))(this, F26414C46C419C55, B92A6EF0A57DC0F7, BCB2C2AC16096BA7, E3FEC88589E9A39C, AB6CA1CB9E049699);
		}
	};
}
