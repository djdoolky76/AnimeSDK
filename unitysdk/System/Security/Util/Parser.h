#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Security { class SecurityDocument; }
namespace System::Security { class SecurityElement; }
namespace System::Security::Util { class Tokenizer; }
namespace System::Security::Util { class TokenizerStream; }

#define SYSTEM_SECURITY_UTIL_PARSER_DETERMINEFORMAT_OFFSET UNITYSDK_OFFSET(0x1438B2C0)
#define SYSTEM_SECURITY_UTIL_PARSER_GETREQUIREDSIZES_OFFSET UNITYSDK_OFFSET(0x1438B4A0)
#define SYSTEM_SECURITY_UTIL_PARSER_GETTOPELEMENT_OFFSET UNITYSDK_OFFSET(0x1438C330)
#define SYSTEM_SECURITY_UTIL_PARSER_PARSECONTENTS_OFFSET UNITYSDK_OFFSET(0x1438AF10)
#define SYSTEM_SECURITY_UTIL_PARSER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1438C360)
#define SYSTEM_SECURITY_UTIL_PARSER__CTOR_OFFSET UNITYSDK_OFFSET(0x1438C250)

namespace System::Security::Util
{
	inline static constexpr unsigned int Parser_TypeDefinitionIndex = 43223;

	class Parser : public ::System::Object
	{
	public:
		::System::Security::SecurityDocument* _doc; // 0x10
		::System::Security::Util::Tokenizer* _t; // 0x18

		::System::Void _ctor(::System::Security::Util::Tokenizer* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Util::Tokenizer*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_UTIL_PARSER__CTOR_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void _ctor_1(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_UTIL_PARSER__CTOR_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void ParseContents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_UTIL_PARSER_PARSECONTENTS_OFFSET))(this);
		}

		::System::Security::SecurityElement* GetTopElement()
		{
			return ((::System::Security::SecurityElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_UTIL_PARSER_GETTOPELEMENT_OFFSET))(this);
		}

		::System::Void GetRequiredSizes(::System::Security::Util::TokenizerStream* EB30153A0677D6FC, ::System::Int32& A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Util::TokenizerStream*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_UTIL_PARSER_GETREQUIREDSIZES_OFFSET))(this, EB30153A0677D6FC, A49D34EC4D431153);
		}

		::System::Int32 DetermineFormat(::System::Security::Util::TokenizerStream* EB30153A0677D6FC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Security::Util::TokenizerStream*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_UTIL_PARSER_DETERMINEFORMAT_OFFSET))(this, EB30153A0677D6FC);
		}
	};
}
