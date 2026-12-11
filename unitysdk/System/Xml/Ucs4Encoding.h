#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/Encoding.h"

namespace System { class String; }
namespace System::Text { class Decoder; }
namespace System::Text { class Encoder; }
namespace System::Xml { class Ucs4Decoder; }

#define SYSTEM_XML_UCS4ENCODING_GETBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1490FE00)
#define SYSTEM_XML_UCS4ENCODING_GETBYTES_1_OFFSET UNITYSDK_OFFSET(0x149100C0)
#define SYSTEM_XML_UCS4ENCODING_GETBYTES_OFFSET UNITYSDK_OFFSET(0x14910020)
#define SYSTEM_XML_UCS4ENCODING_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x14910080)
#define SYSTEM_XML_UCS4ENCODING_GETCHARS_OFFSET UNITYSDK_OFFSET(0x14910030)
#define SYSTEM_XML_UCS4ENCODING_GETDECODER_OFFSET UNITYSDK_OFFSET(0x149100B0)
#define SYSTEM_XML_UCS4ENCODING_GETENCODER_OFFSET UNITYSDK_OFFSET(0x1490FD30)
#define SYSTEM_XML_UCS4ENCODING_GETMAXBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1490FE30)
#define SYSTEM_XML_UCS4ENCODING_GETMAXCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1490FD40)
#define SYSTEM_XML_UCS4ENCODING_GET_CODEPAGE_OFFSET UNITYSDK_OFFSET(0x1490FDF0)
#define SYSTEM_XML_UCS4ENCODING_GET_UCS4_2143_OFFSET UNITYSDK_OFFSET(0x1490FF80)
#define SYSTEM_XML_UCS4ENCODING_GET_UCS4_3412_OFFSET UNITYSDK_OFFSET(0x1490FD50)
#define SYSTEM_XML_UCS4ENCODING_GET_UCS4_BIGENDIAN_OFFSET UNITYSDK_OFFSET(0x1490FEE0)
#define SYSTEM_XML_UCS4ENCODING_GET_UCS4_LITTLEENDIAN_OFFSET UNITYSDK_OFFSET(0x1490FE40)
#define SYSTEM_XML_UCS4ENCODING_GET_WEBNAME_OFFSET UNITYSDK_OFFSET(0x1490FD10)
#define SYSTEM_XML_UCS4ENCODING__CTOR_OFFSET UNITYSDK_OFFSET(0x148DB1F0)

namespace System::Xml
{
	inline static constexpr unsigned int Ucs4Encoding_TypeDefinitionIndex = 51057;

	class Ucs4Encoding : public ::System::Text::Encoding
	{
	public:
		::System::Xml::Ucs4Decoder* ucs4Decoder; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING__CTOR_OFFSET))(this);
		}

		::System::String* get_WebName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GET_WEBNAME_OFFSET))(this);
		}

		::System::Text::Encoder* GetEncoder()
		{
			return ((::System::Text::Encoder*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GETENCODER_OFFSET))(this);
		}

		::System::Int32 GetMaxCharCount(::System::Int32 A3F11AF20836BE20)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GETMAXCHARCOUNT_OFFSET))(this, A3F11AF20836BE20);
		}

		static ::System::Text::Encoding* get_UCS4_3412()
		{
			return ((::System::Text::Encoding*(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GET_UCS4_3412_OFFSET))();
		}

		::System::Int32 get_CodePage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GET_CODEPAGE_OFFSET))(this);
		}

		::System::Int32 GetByteCount(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GETBYTECOUNT_OFFSET))(this, E301D22FEF806267, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Int32 GetMaxByteCount(::System::Int32 BCB2C2AC16096BA7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GETMAXBYTECOUNT_OFFSET))(this, BCB2C2AC16096BA7);
		}

		static ::System::Text::Encoding* get_UCS4_Littleendian()
		{
			return ((::System::Text::Encoding*(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GET_UCS4_LITTLEENDIAN_OFFSET))();
		}

		static ::System::Text::Encoding* get_UCS4_Bigendian()
		{
			return ((::System::Text::Encoding*(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GET_UCS4_BIGENDIAN_OFFSET))();
		}

		static ::System::Text::Encoding* get_UCS4_2143()
		{
			return ((::System::Text::Encoding*(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GET_UCS4_2143_OFFSET))();
		}

		::Il2CppArray<::System::Byte>* GetBytes(::System::String* F26414C46C419C55)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GETBYTES_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetChars(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699, ::System::Int32 A3F11AF20836BE20, ::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GETCHARS_OFFSET))(this, E3FEC88589E9A39C, AB6CA1CB9E049699, A3F11AF20836BE20, E301D22FEF806267, B92A6EF0A57DC0F7);
		}

		::System::Int32 GetCharCount(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GETCHARCOUNT_OFFSET))(this, E3FEC88589E9A39C, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Text::Decoder* GetDecoder()
		{
			return ((::System::Text::Decoder*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GETDECODER_OFFSET))(this);
		}

		::System::Int32 GetBytes_1(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7, ::System::Int32 BCB2C2AC16096BA7, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4ENCODING_GETBYTES_1_OFFSET))(this, E301D22FEF806267, B92A6EF0A57DC0F7, BCB2C2AC16096BA7, E3FEC88589E9A39C, AB6CA1CB9E049699);
		}
	};
}
