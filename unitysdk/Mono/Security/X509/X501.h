#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security { class ASN1_BF5F37A58E44FF6B; }
namespace Mono::Security::X509 { class X520_AttributeTypeAndValue; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MONO_SECURITY_X509_X501_APPENDENTRY_OFFSET UNITYSDK_OFFSET(0x14112890)
#define MONO_SECURITY_X509_X501_FROMSTRING_OFFSET UNITYSDK_OFFSET(0x141132F0)
#define MONO_SECURITY_X509_X501_GETATTRIBUTEFROMOID_OFFSET UNITYSDK_OFFSET(0x14110B30)
#define MONO_SECURITY_X509_X501_ISHEX_OFFSET UNITYSDK_OFFSET(0x141121F0)
#define MONO_SECURITY_X509_X501_ISOID_OFFSET UNITYSDK_OFFSET(0x14111F10)
#define MONO_SECURITY_X509_X501_READATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x141134A0)
#define MONO_SECURITY_X509_X501_READESCAPED_OFFSET UNITYSDK_OFFSET(0x141109C0)
#define MONO_SECURITY_X509_X501_READHEX_OFFSET UNITYSDK_OFFSET(0x14111FD0)
#define MONO_SECURITY_X509_X501_READQUOTED_OFFSET UNITYSDK_OFFSET(0x14110860)
#define MONO_SECURITY_X509_X501_READVALUE_OFFSET UNITYSDK_OFFSET(0x14112410)
#define MONO_SECURITY_X509_X501_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x141139C0)
#define MONO_SECURITY_X509_X501_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14112620)
#define MONO_SECURITY_X509_X501__CCTOR_OFFSET UNITYSDK_OFFSET(0x14110200)

namespace Mono::Security::X509
{
	inline static constexpr unsigned int X501_TypeDefinitionIndex = 58901;

	class X501 : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_dnQualifier()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x249F0, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_organizationName()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x249F8, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_domainComponent()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x24A00, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_surname()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x24A08, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_localityName()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x24A10, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_givenName()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x24A18, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_organizationalUnitName()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x24A20, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_commonName()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x24A28, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_serialNumber()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x24A30, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_email()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x24A38, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_title()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x24A40, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_stateOrProvinceName()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x24A48, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_streetAddress()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x24A50, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_userid()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x24A58, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_initial()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x24A60, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_countryName()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X501_TypeDefinitionIndex)->GetStaticField(0x24A68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X501__CCTOR_OFFSET))();
		}

		static ::System::Int32 ReadQuoted(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::String* E195662459BB85EA, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Int32(*)(::System::Text::StringBuilder*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X501_READQUOTED_OFFSET))(F6B9AE4BB8478CD7, E195662459BB85EA, AF78CCBDE604A425);
		}

		static ::Mono::Security::X509::X520_AttributeTypeAndValue* GetAttributeFromOid(::System::String* ED5F29B69B31EE9A)
		{
			return ((::Mono::Security::X509::X520_AttributeTypeAndValue*(*)(::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X501_GETATTRIBUTEFROMOID_OFFSET))(ED5F29B69B31EE9A);
		}

		static ::System::String* ReadHex(::System::String* E195662459BB85EA, ::System::Int32& AF78CCBDE604A425)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X501_READHEX_OFFSET))(E195662459BB85EA, AF78CCBDE604A425);
		}

		static ::System::Boolean IsOid(::System::String* ED917E5F4AAFF666)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X501_ISOID_OFFSET))(ED917E5F4AAFF666);
		}

		static ::System::String* ReadValue(::System::String* E195662459BB85EA, ::System::Int32& AF78CCBDE604A425)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X501_READVALUE_OFFSET))(E195662459BB85EA, AF78CCBDE604A425);
		}

		static ::System::String* ToString(::Mono::Security::ASN1_BF5F37A58E44FF6B* F60F1C74D84CFDD6)
		{
			return ((::System::String*(*)(::Mono::Security::ASN1_BF5F37A58E44FF6B*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X501_TOSTRING_OFFSET))(F60F1C74D84CFDD6);
		}

		static ::Mono::Security::ASN1_BF5F37A58E44FF6B* FromString(::System::String* B8775E9DABF33802)
		{
			return ((::Mono::Security::ASN1_BF5F37A58E44FF6B*(*)(::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X501_FROMSTRING_OFFSET))(B8775E9DABF33802);
		}

		static ::System::Void AppendEntry(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::Mono::Security::ASN1_BF5F37A58E44FF6B* A01AB0D7C9C0C53B, ::System::Boolean F19B95EC3EB6E8B7)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::Mono::Security::ASN1_BF5F37A58E44FF6B*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X501_APPENDENTRY_OFFSET))(F6B9AE4BB8478CD7, A01AB0D7C9C0C53B, F19B95EC3EB6E8B7);
		}

		static ::Mono::Security::X509::X520_AttributeTypeAndValue* ReadAttribute(::System::String* E195662459BB85EA, ::System::Int32& AF78CCBDE604A425)
		{
			return ((::Mono::Security::X509::X520_AttributeTypeAndValue*(*)(::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X501_READATTRIBUTE_OFFSET))(E195662459BB85EA, AF78CCBDE604A425);
		}

		static ::System::Int32 ReadEscaped(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::String* E195662459BB85EA, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Int32(*)(::System::Text::StringBuilder*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X501_READESCAPED_OFFSET))(F6B9AE4BB8478CD7, E195662459BB85EA, AF78CCBDE604A425);
		}

		static ::System::String* ToString_1(::Mono::Security::ASN1_BF5F37A58E44FF6B* F60F1C74D84CFDD6, ::System::Boolean FD280E6B066D5593, ::System::String* E4ED45A279B62AB2, ::System::Boolean F19B95EC3EB6E8B7)
		{
			return ((::System::String*(*)(::Mono::Security::ASN1_BF5F37A58E44FF6B*, ::System::Boolean, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X501_TOSTRING_1_OFFSET))(F60F1C74D84CFDD6, FD280E6B066D5593, E4ED45A279B62AB2, F19B95EC3EB6E8B7);
		}

		static ::System::Boolean IsHex(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X501_ISHEX_OFFSET))(A9CF98C4ADA39894);
		}
	};
}
