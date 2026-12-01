#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Security/SslPolicyErrors.h"
#include "unitysdk/System/Object.h"

namespace System::Net::Security { class RemoteCertificateValidationCallback; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509Chain; }

#define MAHKNLHJJIG___C_GBIKNEMBHDC_OFFSET UNITYSDK_OFFSET(0x1D34C890)
#define MAHKNLHJJIG___C_PIBNHNBEDBK_OFFSET UNITYSDK_OFFSET(0x1D34C8A0)
#define MAHKNLHJJIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D34C840)
#define MAHKNLHJJIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D34C880)

inline static constexpr unsigned int MAHKNLHJJIG___c_TypeDefinitionIndex = 66088;

class MAHKNLHJJIG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MAHKNLHJJIG___c_TypeDefinitionIndex)->GetStaticField(0x3ECF0);
	}
	static ::System::Net::Security::RemoteCertificateValidationCallback** StaticGet___9__94_1()
	{
		return (::System::Net::Security::RemoteCertificateValidationCallback**)Il2CppClass::FromTypeDefinitionIndex(MAHKNLHJJIG___c_TypeDefinitionIndex)->GetStaticField(0x3ECF8);
	}
	static ::System::Net::Security::RemoteCertificateValidationCallback** StaticGet___9__95_1()
	{
		return (::System::Net::Security::RemoteCertificateValidationCallback**)Il2CppClass::FromTypeDefinitionIndex(MAHKNLHJJIG___c_TypeDefinitionIndex)->GetStaticField(0x3ED00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MAHKNLHJJIG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHKNLHJJIG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean GBIKNEMBHDC(::System::Object* DKCOGMLDHFH, ::System::Security::Cryptography::X509Certificates::X509Certificate* JDMEJLGLFCE, ::System::Security::Cryptography::X509Certificates::X509Chain* CEBGPLFJOBH, ::System::Net::Security::SslPolicyErrors OFDMCKOFJBK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors))((::PBYTE)hIl2Cpp + MAHKNLHJJIG___C_GBIKNEMBHDC_OFFSET))(this, DKCOGMLDHFH, JDMEJLGLFCE, CEBGPLFJOBH, OFDMCKOFJBK);
	}

	::System::Boolean PIBNHNBEDBK(::System::Object* DKCOGMLDHFH, ::System::Security::Cryptography::X509Certificates::X509Certificate* JDMEJLGLFCE, ::System::Security::Cryptography::X509Certificates::X509Chain* CEBGPLFJOBH, ::System::Net::Security::SslPolicyErrors OFDMCKOFJBK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors))((::PBYTE)hIl2Cpp + MAHKNLHJJIG___C_PIBNHNBEDBK_OFFSET))(this, DKCOGMLDHFH, JDMEJLGLFCE, CEBGPLFJOBH, OFDMCKOFJBK);
	}
};
