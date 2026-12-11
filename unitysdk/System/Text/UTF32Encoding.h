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

#define SYSTEM_TEXT_UTF32ENCODING_EQUALS_OFFSET UNITYSDK_OFFSET(0x14249200)
#define SYSTEM_TEXT_UTF32ENCODING_GETBYTECOUNT_1_OFFSET UNITYSDK_OFFSET(0x14249350)
#define SYSTEM_TEXT_UTF32ENCODING_GETBYTECOUNT_2_OFFSET UNITYSDK_OFFSET(0x14249840)
#define SYSTEM_TEXT_UTF32ENCODING_GETBYTECOUNT_3_OFFSET UNITYSDK_OFFSET(0x14249B60)
#define SYSTEM_TEXT_UTF32ENCODING_GETBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x14249290)
#define SYSTEM_TEXT_UTF32ENCODING_GETBYTES_1_OFFSET UNITYSDK_OFFSET(0x142499A0)
#define SYSTEM_TEXT_UTF32ENCODING_GETBYTES_2_OFFSET UNITYSDK_OFFSET(0x1424A660)
#define SYSTEM_TEXT_UTF32ENCODING_GETBYTES_3_OFFSET UNITYSDK_OFFSET(0x1424B140)
#define SYSTEM_TEXT_UTF32ENCODING_GETBYTES_OFFSET UNITYSDK_OFFSET(0x142494A0)
#define SYSTEM_TEXT_UTF32ENCODING_GETCHARCOUNT_1_OFFSET UNITYSDK_OFFSET(0x1424ACE0)
#define SYSTEM_TEXT_UTF32ENCODING_GETCHARCOUNT_2_OFFSET UNITYSDK_OFFSET(0x1424B4E0)
#define SYSTEM_TEXT_UTF32ENCODING_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x142496B0)
#define SYSTEM_TEXT_UTF32ENCODING_GETCHARS_1_OFFSET UNITYSDK_OFFSET(0x1424AEA0)
#define SYSTEM_TEXT_UTF32ENCODING_GETCHARS_2_OFFSET UNITYSDK_OFFSET(0x1424B310)
#define SYSTEM_TEXT_UTF32ENCODING_GETCHARS_OFFSET UNITYSDK_OFFSET(0x14249F00)
#define SYSTEM_TEXT_UTF32ENCODING_GETDECODER_OFFSET UNITYSDK_OFFSET(0x1424AC80)
#define SYSTEM_TEXT_UTF32ENCODING_GETENCODER_OFFSET UNITYSDK_OFFSET(0x14249640)
#define SYSTEM_TEXT_UTF32ENCODING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1424A5E0)
#define SYSTEM_TEXT_UTF32ENCODING_GETHIGHSURROGATE_OFFSET UNITYSDK_OFFSET(0x14249990)
#define SYSTEM_TEXT_UTF32ENCODING_GETLOWSURROGATE_OFFSET UNITYSDK_OFFSET(0x1424A4F0)
#define SYSTEM_TEXT_UTF32ENCODING_GETMAXBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1424ADA0)
#define SYSTEM_TEXT_UTF32ENCODING_GETMAXCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1424AA90)
#define SYSTEM_TEXT_UTF32ENCODING_GETPREAMBLE_OFFSET UNITYSDK_OFFSET(0x1424A500)
#define SYSTEM_TEXT_UTF32ENCODING_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1424AF80)
#define SYSTEM_TEXT_UTF32ENCODING_GETSURROGATE_OFFSET UNITYSDK_OFFSET(0x1424A5C0)
#define SYSTEM_TEXT_UTF32ENCODING_GET_PREAMBLE_OFFSET UNITYSDK_OFFSET(0x14249E50)
#define SYSTEM_TEXT_UTF32ENCODING_SETDEFAULTFALLBACKS_OFFSET UNITYSDK_OFFSET(0x142498B0)
#define SYSTEM_TEXT_UTF32ENCODING__CCTOR_OFFSET UNITYSDK_OFFSET(0x1424AB40)
#define SYSTEM_TEXT_UTF32ENCODING__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14249800)
#define SYSTEM_TEXT_UTF32ENCODING__CTOR_2_OFFSET UNITYSDK_OFFSET(0x142495D0)
#define SYSTEM_TEXT_UTF32ENCODING__CTOR_OFFSET UNITYSDK_OFFSET(0x14249590)

namespace System::Text
{
	inline static constexpr unsigned int UTF32Encoding_TypeDefinitionIndex = 42432;

	class UTF32Encoding : public ::System::Text::Encoding
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_s_bigEndianPreamble()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(UTF32Encoding_TypeDefinitionIndex)->GetStaticField(0x2C720, 2);
		}
		static ::System::Text::UTF32Encoding** StaticGet_s_default()
		{
			return (::System::Text::UTF32Encoding**)Il2CppClass::FromTypeDefinitionIndex(UTF32Encoding_TypeDefinitionIndex)->GetStaticField(0x2C728, 2);
		}
		static ::System::Text::UTF32Encoding** StaticGet_s_bigEndianDefault()
		{
			return (::System::Text::UTF32Encoding**)Il2CppClass::FromTypeDefinitionIndex(UTF32Encoding_TypeDefinitionIndex)->GetStaticField(0x2C730, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_s_littleEndianPreamble()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(UTF32Encoding_TypeDefinitionIndex)->GetStaticField(0x2C738, 2);
		}
		::System::Boolean _isThrowException; // 0x30
		::System::Boolean _bigEndian; // 0x31
		::System::Boolean _emitUTF32ByteOrderMark; // 0x32

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Boolean B41695962720046D, ::System::Boolean AFE90BA3B8CDA6F4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING__CTOR_1_OFFSET))(this, B41695962720046D, AFE90BA3B8CDA6F4);
		}

		::System::Void _ctor_2(::System::Boolean B41695962720046D, ::System::Boolean AFE90BA3B8CDA6F4, ::System::Boolean BFA0E26D620EFDDF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING__CTOR_2_OFFSET))(this, B41695962720046D, AFE90BA3B8CDA6F4, BFA0E26D620EFDDF);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetByteCount(::PVOID E301D22FEF806267, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETBYTECOUNT_OFFSET))(this, E301D22FEF806267, A8641AFB2F850245);
		}

		::System::Int32 GetByteCount_1(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETBYTECOUNT_1_OFFSET))(this, E301D22FEF806267, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Int32 GetBytes(::PVOID E301D22FEF806267, ::System::Int32 BCB2C2AC16096BA7, ::PVOID E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETBYTES_OFFSET))(this, E301D22FEF806267, BCB2C2AC16096BA7, E3FEC88589E9A39C, A3F11AF20836BE20);
		}

		::System::Text::Encoder* GetEncoder()
		{
			return ((::System::Text::Encoder*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETENCODER_OFFSET))(this);
		}

		::System::Int32 GetCharCount(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETCHARCOUNT_OFFSET))(this, E3FEC88589E9A39C, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Int32 GetByteCount_2(::System::String* F26414C46C419C55)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETBYTECOUNT_2_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void SetDefaultFallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_SETDEFAULTFALLBACKS_OFFSET))(this);
		}

		::System::Char GetHighSurrogate(::System::UInt32 F53DA7690E4CFB6F)
		{
			return ((::System::Char(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETHIGHSURROGATE_OFFSET))(this, F53DA7690E4CFB6F);
		}

		::System::Int32 GetBytes_1(::System::String* F26414C46C419C55, ::System::Int32 B92A6EF0A57DC0F7, ::System::Int32 BCB2C2AC16096BA7, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETBYTES_1_OFFSET))(this, F26414C46C419C55, B92A6EF0A57DC0F7, BCB2C2AC16096BA7, E3FEC88589E9A39C, AB6CA1CB9E049699);
		}

		::System::Int32 GetByteCount_3(::PVOID E301D22FEF806267, ::System::Int32 A8641AFB2F850245, ::System::Text::EncoderNLS* F052717B947B1A4B)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::System::Text::EncoderNLS*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETBYTECOUNT_3_OFFSET))(this, E301D22FEF806267, A8641AFB2F850245, F052717B947B1A4B);
		}

		::System::ReadOnlySpan_1<::System::Byte> get_Preamble()
		{
			return ((::System::ReadOnlySpan_1<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GET_PREAMBLE_OFFSET))(this);
		}

		::System::Int32 GetChars(::PVOID E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20, ::PVOID E301D22FEF806267, ::System::Int32 BCB2C2AC16096BA7, ::System::Text::DecoderNLS* B483360B1C99DABD)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Text::DecoderNLS*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETCHARS_OFFSET))(this, E3FEC88589E9A39C, A3F11AF20836BE20, E301D22FEF806267, BCB2C2AC16096BA7, B483360B1C99DABD);
		}

		::Il2CppArray<::System::Byte>* GetPreamble()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETPREAMBLE_OFFSET))(this);
		}

		::System::UInt32 GetSurrogate(::System::Char A84021997FDFF0C5, ::System::Char B1B29B0CD436DC51)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETSURROGATE_OFFSET))(this, A84021997FDFF0C5, B1B29B0CD436DC51);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 GetBytes_2(::PVOID E301D22FEF806267, ::System::Int32 BCB2C2AC16096BA7, ::PVOID E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20, ::System::Text::EncoderNLS* F052717B947B1A4B)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Text::EncoderNLS*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETBYTES_2_OFFSET))(this, E301D22FEF806267, BCB2C2AC16096BA7, E3FEC88589E9A39C, A3F11AF20836BE20, F052717B947B1A4B);
		}

		::System::Int32 GetMaxCharCount(::System::Int32 A3F11AF20836BE20)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETMAXCHARCOUNT_OFFSET))(this, A3F11AF20836BE20);
		}

		::System::Text::Decoder* GetDecoder()
		{
			return ((::System::Text::Decoder*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETDECODER_OFFSET))(this);
		}

		::System::Int32 GetCharCount_1(::PVOID E3FEC88589E9A39C, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETCHARCOUNT_1_OFFSET))(this, E3FEC88589E9A39C, A8641AFB2F850245);
		}

		::System::Int32 GetMaxByteCount(::System::Int32 BCB2C2AC16096BA7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETMAXBYTECOUNT_OFFSET))(this, BCB2C2AC16096BA7);
		}

		::System::Int32 GetChars_1(::PVOID E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20, ::PVOID E301D22FEF806267, ::System::Int32 BCB2C2AC16096BA7)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETCHARS_1_OFFSET))(this, E3FEC88589E9A39C, A3F11AF20836BE20, E301D22FEF806267, BCB2C2AC16096BA7);
		}

		::System::String* GetString(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETSTRING_OFFSET))(this, E3FEC88589E9A39C, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Int32 GetBytes_3(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7, ::System::Int32 BCB2C2AC16096BA7, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETBYTES_3_OFFSET))(this, E301D22FEF806267, B92A6EF0A57DC0F7, BCB2C2AC16096BA7, E3FEC88589E9A39C, AB6CA1CB9E049699);
		}

		::System::Int32 GetChars_2(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699, ::System::Int32 A3F11AF20836BE20, ::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETCHARS_2_OFFSET))(this, E3FEC88589E9A39C, AB6CA1CB9E049699, A3F11AF20836BE20, E301D22FEF806267, B92A6EF0A57DC0F7);
		}

		::System::Char GetLowSurrogate(::System::UInt32 F53DA7690E4CFB6F)
		{
			return ((::System::Char(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETLOWSURROGATE_OFFSET))(this, F53DA7690E4CFB6F);
		}

		::System::Int32 GetCharCount_2(::PVOID E3FEC88589E9A39C, ::System::Int32 A8641AFB2F850245, ::System::Text::DecoderNLS* B483360B1C99DABD)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::System::Text::DecoderNLS*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF32ENCODING_GETCHARCOUNT_2_OFFSET))(this, E3FEC88589E9A39C, A8641AFB2F850245, B483360B1C99DABD);
		}
	};
}
