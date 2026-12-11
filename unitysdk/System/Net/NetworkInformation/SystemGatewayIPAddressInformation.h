#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/NetworkInformation/GatewayIPAddressInformation.h"

namespace System::Net { class IPAddress; }

#define SYSTEM_NET_NETWORKINFORMATION_SYSTEMGATEWAYIPADDRESSINFORMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x14A242D0)

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int SystemGatewayIPAddressInformation_TypeDefinitionIndex = 49979;

	class SystemGatewayIPAddressInformation : public ::System::Net::NetworkInformation::GatewayIPAddressInformation
	{
	public:
		::System::Net::IPAddress* address; // 0x10

		::System::Void _ctor(::System::Net::IPAddress* EB1C54802FD3D52D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IPAddress*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_SYSTEMGATEWAYIPADDRESSINFORMATION__CTOR_OFFSET))(this, EB1C54802FD3D52D);
		}
	};
}
