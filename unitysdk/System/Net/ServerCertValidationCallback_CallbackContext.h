#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Security/SslPolicyErrors.h"
#include "unitysdk/System/Object.h"

namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509Chain; }

#define SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_CALLBACKCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x14A6DFB0)

namespace System::Net
{
	inline static constexpr unsigned int ServerCertValidationCallback_CallbackContext_TypeDefinitionIndex = 50196;

	class ServerCertValidationCallback_CallbackContext : public ::System::Object
	{
	public:
		::System::Security::Cryptography::X509Certificates::X509Certificate* certificate; // 0x10
		::System::Object* request; // 0x18
		::System::Security::Cryptography::X509Certificates::X509Chain* chain; // 0x20
		::System::Net::Security::SslPolicyErrors sslPolicyErrors; // 0x28
		::System::Boolean result; // 0x2C

		::System::Void _ctor(::System::Object* F57FC2D4DBE7DE61, ::System::Security::Cryptography::X509Certificates::X509Certificate* BBBFE611F1BE079B, ::System::Security::Cryptography::X509Certificates::X509Chain* EAE1E02E4A8E7ADC, ::System::Net::Security::SslPolicyErrors A623381873DE743C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_CALLBACKCONTEXT__CTOR_OFFSET))(this, F57FC2D4DBE7DE61, BBBFE611F1BE079B, EAE1E02E4A8E7ADC, A623381873DE743C);
		}
	};
}
