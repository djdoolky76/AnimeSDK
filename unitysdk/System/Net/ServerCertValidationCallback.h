#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Security/SslPolicyErrors.h"
#include "unitysdk/System/Object.h"

namespace System::Net::Security { class RemoteCertificateValidationCallback; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509Chain; }
namespace System::Threading { class ExecutionContext; }

#define SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_CALLBACK_OFFSET UNITYSDK_OFFSET(0x14A6DFE0)
#define SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_GET_VALIDATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x14A6DFD0)
#define SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A6DE90)
#define SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14A6DE60)

namespace System::Net
{
	inline static constexpr unsigned int ServerCertValidationCallback_TypeDefinitionIndex = 50197;

	class ServerCertValidationCallback : public ::System::Object
	{
	public:
		::System::Threading::ExecutionContext* m_Context; // 0x10
		::System::Net::Security::RemoteCertificateValidationCallback* m_ValidationCallback; // 0x18

		::System::Void _ctor(::System::Net::Security::RemoteCertificateValidationCallback* B26706BF026BE8F5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Security::RemoteCertificateValidationCallback*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK__CTOR_OFFSET))(this, B26706BF026BE8F5);
		}

		::System::Boolean Invoke(::System::Object* F57FC2D4DBE7DE61, ::System::Security::Cryptography::X509Certificates::X509Certificate* BBBFE611F1BE079B, ::System::Security::Cryptography::X509Certificates::X509Chain* EAE1E02E4A8E7ADC, ::System::Net::Security::SslPolicyErrors A623381873DE743C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_INVOKE_OFFSET))(this, F57FC2D4DBE7DE61, BBBFE611F1BE079B, EAE1E02E4A8E7ADC, A623381873DE743C);
		}

		::System::Net::Security::RemoteCertificateValidationCallback* get_ValidationCallback()
		{
			return ((::System::Net::Security::RemoteCertificateValidationCallback*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_GET_VALIDATIONCALLBACK_OFFSET))(this);
		}

		::System::Void Callback(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_CALLBACK_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
