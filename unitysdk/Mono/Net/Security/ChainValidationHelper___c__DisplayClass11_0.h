#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Security/SslPolicyErrors.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security::Interface { class MonoTlsSettings; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509Chain; }

#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER___C__DISPLAYCLASS11_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8C5A0)
#define MONO_NET_SECURITY_CHAINVALIDATIONHELPER___C__DISPLAYCLASS11_0__GETVALIDATIONCALLBACK_B__0_OFFSET UNITYSDK_OFFSET(0x14A8D220)

namespace Mono::Net::Security
{
	inline static constexpr unsigned int ChainValidationHelper___c__DisplayClass11_0_TypeDefinitionIndex = 50313;

	class ChainValidationHelper___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::Mono::Security::Interface::MonoTlsSettings* settings; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_CHAINVALIDATIONHELPER___C__DISPLAYCLASS11_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetValidationCallback_b__0(::System::Object* F26414C46C419C55, ::System::Security::Cryptography::X509Certificates::X509Certificate* A9CF98C4ADA39894, ::System::Security::Cryptography::X509Certificates::X509Chain* FB8C9B6D1B255601, ::System::Net::Security::SslPolicyErrors E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_CHAINVALIDATIONHELPER___C__DISPLAYCLASS11_0__GETVALIDATIONCALLBACK_B__0_OFFSET))(this, F26414C46C419C55, A9CF98C4ADA39894, FB8C9B6D1B255601, E0AE31CDB5AC59D6);
		}
	};
}
