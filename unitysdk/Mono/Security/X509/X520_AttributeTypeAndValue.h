#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security { class ASN1_BF5F37A58E44FF6B; }
namespace System { class String; }

#define MONO_SECURITY_X509_X520_ATTRIBUTETYPEANDVALUE_GETASN1_1_OFFSET UNITYSDK_OFFSET(0x141136B0)
#define MONO_SECURITY_X509_X520_ATTRIBUTETYPEANDVALUE_GETASN1_OFFSET UNITYSDK_OFFSET(0x14134980)
#define MONO_SECURITY_X509_X520_ATTRIBUTETYPEANDVALUE_SELECTBESTENCODING_OFFSET UNITYSDK_OFFSET(0x14134D20)
#define MONO_SECURITY_X509_X520_ATTRIBUTETYPEANDVALUE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x141135F0)
#define MONO_SECURITY_X509_X520_ATTRIBUTETYPEANDVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14134970)
#define MONO_SECURITY_X509_X520_ATTRIBUTETYPEANDVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x14134960)

namespace Mono::Security::X509
{
	inline static constexpr unsigned int X520_AttributeTypeAndValue_TypeDefinitionIndex = 58964;

	class X520_AttributeTypeAndValue : public ::System::Object
	{
	public:
		::System::String* attrValue; // 0x10
		::System::String* oid; // 0x18
		::System::Int32 upperBound; // 0x20
		::System::Byte encoding; // 0x24

		::System::Void _ctor(::System::String* ED917E5F4AAFF666, ::System::Int32 E3EB204DF7C3C07A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X520_ATTRIBUTETYPEANDVALUE__CTOR_OFFSET))(this, ED917E5F4AAFF666, E3EB204DF7C3C07A);
		}

		::System::Void _ctor_1(::System::String* ED917E5F4AAFF666, ::System::Int32 E3EB204DF7C3C07A, ::System::Byte AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X520_ATTRIBUTETYPEANDVALUE__CTOR_1_OFFSET))(this, ED917E5F4AAFF666, E3EB204DF7C3C07A, AAB44AA58E7E984B);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X520_ATTRIBUTETYPEANDVALUE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::Mono::Security::ASN1_BF5F37A58E44FF6B* GetASN1(::System::Byte AAB44AA58E7E984B)
		{
			return ((::Mono::Security::ASN1_BF5F37A58E44FF6B*(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X520_ATTRIBUTETYPEANDVALUE_GETASN1_OFFSET))(this, AAB44AA58E7E984B);
		}

		::Mono::Security::ASN1_BF5F37A58E44FF6B* GetASN1_1()
		{
			return ((::Mono::Security::ASN1_BF5F37A58E44FF6B*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X520_ATTRIBUTETYPEANDVALUE_GETASN1_1_OFFSET))(this);
		}

		::System::Byte SelectBestEncoding()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X520_ATTRIBUTETYPEANDVALUE_SELECTBESTENCODING_OFFSET))(this);
		}
	};
}
