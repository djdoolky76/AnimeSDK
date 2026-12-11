#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security { class ASN1_BF5F37A58E44FF6B; }
namespace System { class String; }

#define MONO_SECURITY_X509_SAFEBAG_GET_ASN1_OFFSET UNITYSDK_OFFSET(0x1413A3B0)
#define MONO_SECURITY_X509_SAFEBAG_GET_BAGOID_OFFSET UNITYSDK_OFFSET(0x1413A3C0)
#define MONO_SECURITY_X509_SAFEBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x141202C0)

namespace Mono::Security::X509
{
	inline static constexpr unsigned int SafeBag_TypeDefinitionIndex = 58994;

	class SafeBag : public ::System::Object
	{
	public:
		::Mono::Security::ASN1_BF5F37A58E44FF6B* _asn1; // 0x10
		::System::String* _bagOID; // 0x18

		::System::Void _ctor(::System::String* B7E03D182D76EB24, ::Mono::Security::ASN1_BF5F37A58E44FF6B* BDF72E582C135638)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Mono::Security::ASN1_BF5F37A58E44FF6B*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_SAFEBAG__CTOR_OFFSET))(this, B7E03D182D76EB24, BDF72E582C135638);
		}

		::Mono::Security::ASN1_BF5F37A58E44FF6B* get_ASN1()
		{
			return ((::Mono::Security::ASN1_BF5F37A58E44FF6B*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_SAFEBAG_GET_ASN1_OFFSET))(this);
		}

		::System::String* get_BagOID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_SAFEBAG_GET_BAGOID_OFFSET))(this);
		}
	};
}
