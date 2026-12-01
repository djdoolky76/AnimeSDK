#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Security/SslPolicyErrors.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Net::Security { class RemoteCertificateValidationCallback; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509Chain; }

#define JNPFDLDGEGO___C_IIJALABFLAK_OFFSET UNITYSDK_OFFSET(0x1473AFB0)
#define JNPFDLDGEGO___C_KLAOCDGAFEA_OFFSET UNITYSDK_OFFSET(0x1473AFC0)
#define JNPFDLDGEGO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1473AF60)
#define JNPFDLDGEGO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1473AFA0)

inline static constexpr unsigned int JNPFDLDGEGO___c_TypeDefinitionIndex = 56033;

class JNPFDLDGEGO___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::Boolean>** StaticGet___9__109_0()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JNPFDLDGEGO___c_TypeDefinitionIndex)->GetStaticField(0x48EE0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JNPFDLDGEGO___c_TypeDefinitionIndex)->GetStaticField(0x48EE8);
	}
	static ::System::Net::Security::RemoteCertificateValidationCallback** StaticGet___9__130_0()
	{
		return (::System::Net::Security::RemoteCertificateValidationCallback**)Il2CppClass::FromTypeDefinitionIndex(JNPFDLDGEGO___c_TypeDefinitionIndex)->GetStaticField(0x48EF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNPFDLDGEGO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPFDLDGEGO___C__CTOR_OFFSET))(this);
	}

	::System::Boolean IIJALABFLAK(::System::Object* DKCOGMLDHFH, ::System::Security::Cryptography::X509Certificates::X509Certificate* JDMEJLGLFCE, ::System::Security::Cryptography::X509Certificates::X509Chain* CEBGPLFJOBH, ::System::Net::Security::SslPolicyErrors OFDMCKOFJBK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors))((::PBYTE)hIl2Cpp + JNPFDLDGEGO___C_IIJALABFLAK_OFFSET))(this, DKCOGMLDHFH, JDMEJLGLFCE, CEBGPLFJOBH, OFDMCKOFJBK);
	}

	::System::Void KLAOCDGAFEA(::System::Boolean HPBGODKFLEL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JNPFDLDGEGO___C_KLAOCDGAFEA_OFFSET))(this, HPBGODKFLEL);
	}
};
