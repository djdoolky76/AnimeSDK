#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_NET_MIME_MAILBNFHELPER_CREATECHARACTERSALLOWEDINATOMS_OFFSET UNITYSDK_OFFSET(0x14604AB0)
#define SYSTEM_NET_MIME_MAILBNFHELPER_CREATECHARACTERSALLOWEDINCOMMENTS_OFFSET UNITYSDK_OFFSET(0x14606010)
#define SYSTEM_NET_MIME_MAILBNFHELPER_CREATECHARACTERSALLOWEDINDOMAINLITERALS_OFFSET UNITYSDK_OFFSET(0x14605620)
#define SYSTEM_NET_MIME_MAILBNFHELPER_CREATECHARACTERSALLOWEDINHEADERNAMES_OFFSET UNITYSDK_OFFSET(0x14605D10)
#define SYSTEM_NET_MIME_MAILBNFHELPER_CREATECHARACTERSALLOWEDINQUOTEDSTRINGS_OFFSET UNITYSDK_OFFSET(0x14604F00)
#define SYSTEM_NET_MIME_MAILBNFHELPER_CREATECHARACTERSALLOWEDINTOKENS_OFFSET UNITYSDK_OFFSET(0x14605EC0)
#define SYSTEM_NET_MIME_MAILBNFHELPER_ISALLOWEDWHITESPACE_OFFSET UNITYSDK_OFFSET(0x14604710)
#define SYSTEM_NET_MIME_MAILBNFHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0x146047E0)

namespace System::Net::Mime
{
	inline static constexpr unsigned int MailBnfHelper_TypeDefinitionIndex = 49574;

	class MailBnfHelper : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_s_months()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0x26CF8, 2);
		}
		static ::Il2CppArray<::System::Boolean>** StaticGet_Atext()
		{
			return (::Il2CppArray<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0x26D00, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_s_colonSeparator()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0x26D08, 2);
		}
		static ::Il2CppArray<::System::Boolean>** StaticGet_Ftext()
		{
			return (::Il2CppArray<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0x26D10, 2);
		}
		static ::Il2CppArray<::System::Boolean>** StaticGet_Ctext()
		{
			return (::Il2CppArray<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0x26D18, 2);
		}
		static ::Il2CppArray<::System::Boolean>** StaticGet_Qtext()
		{
			return (::Il2CppArray<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0x26D20, 2);
		}
		static ::Il2CppArray<::System::Boolean>** StaticGet_Ttext()
		{
			return (::Il2CppArray<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0x26D28, 2);
		}
		static ::Il2CppArray<::System::Boolean>** StaticGet_Dtext()
		{
			return (::Il2CppArray<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0x26D30, 2);
		}
		static ::System::Char* StaticGet_StartSquareBracket()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6A0, 1);
		}
		static ::System::Char* StaticGet_StartAngleBracket()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6A2, 1);
		}
		static ::System::Char* StaticGet_Quote()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6A4, 1);
		}
		static ::System::Char* StaticGet_Backslash()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6A6, 1);
		}
		static ::System::Char* StaticGet_LF()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6A8, 1);
		}
		static ::System::Char* StaticGet_At()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6AA, 1);
		}
		static ::System::Char* StaticGet_EndSquareBracket()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6AC, 1);
		}
		static ::System::Char* StaticGet_EndComment()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6AE, 1);
		}
		static ::System::Char* StaticGet_EndAngleBracket()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6B0, 1);
		}
		static ::System::Char* StaticGet_Space()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6B2, 1);
		}
		static ::System::Char* StaticGet_Comma()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6B4, 1);
		}
		static ::System::Char* StaticGet_Dot()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6B6, 1);
		}
		static ::System::Char* StaticGet_CR()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6B8, 1);
		}
		static ::System::Char* StaticGet_Tab()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6BA, 1);
		}
		static ::System::Char* StaticGet_StartComment()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6BC, 1);
		}
		static ::System::Int32* StaticGet_Ascii7bitMaxValue()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MailBnfHelper_TypeDefinitionIndex)->GetStaticField(0xA6C0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_MAILBNFHELPER__CCTOR_OFFSET))();
		}

		static ::System::Boolean IsAllowedWhiteSpace(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_MAILBNFHELPER_ISALLOWEDWHITESPACE_OFFSET))(A9CF98C4ADA39894);
		}

		static ::Il2CppArray<::System::Boolean>* CreateCharactersAllowedInAtoms()
		{
			return ((::Il2CppArray<::System::Boolean>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_MAILBNFHELPER_CREATECHARACTERSALLOWEDINATOMS_OFFSET))();
		}

		static ::Il2CppArray<::System::Boolean>* CreateCharactersAllowedInDomainLiterals()
		{
			return ((::Il2CppArray<::System::Boolean>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_MAILBNFHELPER_CREATECHARACTERSALLOWEDINDOMAINLITERALS_OFFSET))();
		}

		static ::Il2CppArray<::System::Boolean>* CreateCharactersAllowedInComments()
		{
			return ((::Il2CppArray<::System::Boolean>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_MAILBNFHELPER_CREATECHARACTERSALLOWEDINCOMMENTS_OFFSET))();
		}

		static ::Il2CppArray<::System::Boolean>* CreateCharactersAllowedInTokens()
		{
			return ((::Il2CppArray<::System::Boolean>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_MAILBNFHELPER_CREATECHARACTERSALLOWEDINTOKENS_OFFSET))();
		}

		static ::Il2CppArray<::System::Boolean>* CreateCharactersAllowedInQuotedStrings()
		{
			return ((::Il2CppArray<::System::Boolean>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_MAILBNFHELPER_CREATECHARACTERSALLOWEDINQUOTEDSTRINGS_OFFSET))();
		}

		static ::Il2CppArray<::System::Boolean>* CreateCharactersAllowedInHeaderNames()
		{
			return ((::Il2CppArray<::System::Boolean>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_MAILBNFHELPER_CREATECHARACTERSALLOWEDINHEADERNAMES_OFFSET))();
		}
	};
}
