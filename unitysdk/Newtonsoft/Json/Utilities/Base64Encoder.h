#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::IO { class TextWriter; }

#define NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x14415B60)
#define NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_FLUSH_OFFSET UNITYSDK_OFFSET(0x14415C90)
#define NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_FULFILLFROMLEFTOVER_OFFSET UNITYSDK_OFFSET(0x14418E20)
#define NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_STORELEFTOVERBYTES_OFFSET UNITYSDK_OFFSET(0x14418C40)
#define NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_VALIDATEENCODE_OFFSET UNITYSDK_OFFSET(0x14418D20)
#define NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_WRITECHARS_OFFSET UNITYSDK_OFFSET(0x14418C10)
#define NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER__CTOR_OFFSET UNITYSDK_OFFSET(0x14415140)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int Base64Encoder_TypeDefinitionIndex = 55435;

	class Base64Encoder : public ::System::Object
	{
	public:
		::System::IO::TextWriter* _writer; // 0x10
		::Il2CppArray<::System::Byte>* _leftOverBytes; // 0x18
		::Il2CppArray<::System::Char>* _charsLine; // 0x20
		::System::Int32 _leftOverBytesCount; // 0x28

		::System::Void _ctor(::System::IO::TextWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER__CTOR_OFFSET))(this, B206610914361C19);
		}

		::System::Void WriteChars(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_WRITECHARS_OFFSET))(this, E301D22FEF806267, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Void StoreLeftOverBytes(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32& A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_STORELEFTOVERBYTES_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Void ValidateEncode(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_VALIDATEENCODE_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Boolean FulfillFromLeftover(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32& A8641AFB2F850245)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_FULFILLFROMLEFTOVER_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_FLUSH_OFFSET))(this);
		}

		::System::Void Encode(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_BASE64ENCODER_ENCODE_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}
	};
}
