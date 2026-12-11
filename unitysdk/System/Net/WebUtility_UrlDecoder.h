#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text { class Encoding; }

#define SYSTEM_NET_WEBUTILITY_URLDECODER_ADDBYTE_OFFSET UNITYSDK_OFFSET(0x14B152E0)
#define SYSTEM_NET_WEBUTILITY_URLDECODER_ADDCHAR_OFFSET UNITYSDK_OFFSET(0x14B15350)
#define SYSTEM_NET_WEBUTILITY_URLDECODER_FLUSHBYTES_OFFSET UNITYSDK_OFFSET(0x14B15480)
#define SYSTEM_NET_WEBUTILITY_URLDECODER_GETSTRING_OFFSET UNITYSDK_OFFSET(0x14B153F0)
#define SYSTEM_NET_WEBUTILITY_URLDECODER__CTOR_OFFSET UNITYSDK_OFFSET(0x14B152B0)

namespace System::Net
{
	inline static constexpr unsigned int WebUtility_UrlDecoder_TypeDefinitionIndex = 50632;

	class WebUtility_UrlDecoder : public ::System::Object
	{
	public:
		::System::Text::Encoding* _encoding; // 0x10
		::Il2CppArray<::System::Char>* _charBuffer; // 0x18
		::Il2CppArray<::System::Byte>* _byteBuffer; // 0x20
		::System::Int32 _numChars; // 0x28
		::System::Int32 _bufferSize; // 0x2C
		::System::Int32 _numBytes; // 0x30

		::System::Void _ctor(::System::Int32 E24CCF5EA8CFE8C7, ::System::Text::Encoding* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBUTILITY_URLDECODER__CTOR_OFFSET))(this, E24CCF5EA8CFE8C7, AAB44AA58E7E984B);
		}

		::System::Void FlushBytes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBUTILITY_URLDECODER_FLUSHBYTES_OFFSET))(this);
		}

		::System::Void AddChar(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBUTILITY_URLDECODER_ADDCHAR_OFFSET))(this, FB8C9B6D1B255601);
		}

		::System::Void AddByte(::System::Byte E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBUTILITY_URLDECODER_ADDBYTE_OFFSET))(this, E127E220E7FA5ED0);
		}

		::System::String* GetString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBUTILITY_URLDECODER_GETSTRING_OFFSET))(this);
		}
	};
}
