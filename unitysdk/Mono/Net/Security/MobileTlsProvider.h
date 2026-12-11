#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Security/Interface/MonoTlsProvider.h"

#define MONO_NET_SECURITY_MOBILETLSPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14AEC7B0)

namespace Mono::Net::Security
{
	inline static constexpr unsigned int MobileTlsProvider_TypeDefinitionIndex = 50574;

	class MobileTlsProvider : public ::Mono::Security::Interface::MonoTlsProvider
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_MOBILETLSPROVIDER__CTOR_OFFSET))(this);
		}
	};
}
