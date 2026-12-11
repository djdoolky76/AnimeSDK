#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Util/Tokenizer_TokenSource.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Security::Util { class TokenizerStream; }
namespace System::Security::Util { class Tokenizer_ITokenReader; }
namespace System::Security::Util { class Tokenizer_StringMaker; }
namespace System::Text { class Encoding; }

#define SYSTEM_SECURITY_UTIL_TOKENIZER_BASICINITIALIZATION_OFFSET UNITYSDK_OFFSET(0x142353F0)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_CHANGEFORMAT_OFFSET UNITYSDK_OFFSET(0x142357C0)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_GETSTRINGTOKEN_OFFSET UNITYSDK_OFFSET(0x14235450)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_GETTOKENS_OFFSET UNITYSDK_OFFSET(0x14235B70)
#define SYSTEM_SECURITY_UTIL_TOKENIZER_RECYCLE_OFFSET UNITYSDK_OFFSET(0x142353C0)
#define SYSTEM_SECURITY_UTIL_TOKENIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x14236740)

namespace System::Security::Util
{
	inline static constexpr unsigned int Tokenizer_TypeDefinitionIndex = 42373;

	class Tokenizer : public ::System::Object
	{
	public:
		::System::Security::Util::Tokenizer_ITokenReader* _inTokenReader; // 0x10
		::System::String* _inString; // 0x18
		::Il2CppArray<::System::Char>* _inChars; // 0x20
		::System::Security::Util::Tokenizer_StringMaker* _maker; // 0x28
		::Il2CppArray<::System::Byte>* _inBytes; // 0x30
		::System::String* _inNestedString; // 0x38
		::Il2CppArray<::System::String*>* _searchStrings; // 0x40
		::Il2CppArray<::System::String*>* _replaceStrings; // 0x48
		::System::Int32 _inNestedSize; // 0x50
		::System::Int32 LineNo; // 0x54
		::System::Int32 _inProcessingTag; // 0x58
		::System::Int32 _inIndex; // 0x5C
		::System::Int32 _inSavedCharacter; // 0x60
		::System::Int32 _inNestedIndex; // 0x64
		::System::Int32 _inSize; // 0x68
		::System::Security::Util::Tokenizer_TokenSource _inTokenSource; // 0x6C

		::System::Void _ctor(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_UTIL_TOKENIZER__CTOR_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_UTIL_TOKENIZER_RECYCLE_OFFSET))(this);
		}

		::System::Void BasicInitialization()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_UTIL_TOKENIZER_BASICINITIALIZATION_OFFSET))(this);
		}

		::System::String* GetStringToken()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_UTIL_TOKENIZER_GETSTRINGTOKEN_OFFSET))(this);
		}

		::System::Void ChangeFormat(::System::Text::Encoding* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_UTIL_TOKENIZER_CHANGEFORMAT_OFFSET))(this, AAB44AA58E7E984B);
		}

		::System::Void GetTokens(::System::Security::Util::TokenizerStream* EB30153A0677D6FC, ::System::Int32 A0EE8B802E75E72E, ::System::Boolean AD6B8A64C1F3D623)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Util::TokenizerStream*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_UTIL_TOKENIZER_GETTOKENS_OFFSET))(this, EB30153A0677D6FC, A0EE8B802E75E72E, AD6B8A64C1F3D623);
		}
	};
}
