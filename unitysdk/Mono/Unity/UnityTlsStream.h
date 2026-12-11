#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Net/Security/MobileAuthenticatedStream.h"

namespace Mono::Net::Security { class MobileTlsContext; }
namespace Mono::Net::Security { class MobileTlsProvider; }
namespace Mono::Net::Security { class MonoSslAuthenticationOptions; }
namespace Mono::Security::Interface { class MonoTlsSettings; }
namespace System::IO { class Stream; }
namespace System::Net::Security { class SslStream; }

#define MONO_UNITY_UNITYTLSSTREAM_CREATECONTEXT_OFFSET UNITYSDK_OFFSET(0x14659B00)
#define MONO_UNITY_UNITYTLSSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14659B60)

namespace Mono::Unity
{
	inline static constexpr unsigned int UnityTlsStream_TypeDefinitionIndex = 49753;

	class UnityTlsStream : public ::Mono::Net::Security::MobileAuthenticatedStream
	{
	public:
		::System::Void _ctor(::System::IO::Stream* A3E079D65E44F451, ::System::Boolean B68CF75741C690E9, ::System::Net::Security::SslStream* B57A48BA7F25F541, ::Mono::Security::Interface::MonoTlsSettings* A2EE92131F221271, ::Mono::Net::Security::MobileTlsProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::System::Net::Security::SslStream*, ::Mono::Security::Interface::MonoTlsSettings*, ::Mono::Net::Security::MobileTlsProvider*))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSSTREAM__CTOR_OFFSET))(this, A3E079D65E44F451, B68CF75741C690E9, B57A48BA7F25F541, A2EE92131F221271, B6C1F58957DAAAF5);
		}

		::Mono::Net::Security::MobileTlsContext* CreateContext(::Mono::Net::Security::MonoSslAuthenticationOptions* ACC27FDF5E202582)
		{
			return ((::Mono::Net::Security::MobileTlsContext*(*)(::PVOID, ::Mono::Net::Security::MonoSslAuthenticationOptions*))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLSSTREAM_CREATECONTEXT_OFFSET))(this, ACC27FDF5E202582);
		}
	};
}
