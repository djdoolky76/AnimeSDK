#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/NetworkInformation/UnicastIPAddressInformation.h"
#include "unitysdk/System/Net/NetworkInformation/Win32_IP_ADAPTER_UNICAST_ADDRESS.h"
#include "unitysdk/System/Net/Sockets/AddressFamily.h"

namespace System::Net { class IPAddress; }

#define SYSTEM_NET_NETWORKINFORMATION_WIN32UNICASTIPADDRESSINFORMATION_GET_ADDRESS_OFFSET UNITYSDK_OFFSET(0x14ACCC00)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32UNICASTIPADDRESSINFORMATION_PREFIXLENGTHTOSUBNETMASK_OFFSET UNITYSDK_OFFSET(0x14ACCC70)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32UNICASTIPADDRESSINFORMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x14ACCC10)

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int Win32UnicastIPAddressInformation_TypeDefinitionIndex = 50485;

	class Win32UnicastIPAddressInformation : public ::System::Net::NetworkInformation::UnicastIPAddressInformation
	{
	public:
		::System::Net::IPAddress* ipv4Mask; // 0x10
		::System::Net::NetworkInformation::Win32_IP_ADAPTER_UNICAST_ADDRESS info; // 0x18

		::System::Void _ctor(::System::Net::NetworkInformation::Win32_IP_ADAPTER_UNICAST_ADDRESS B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::NetworkInformation::Win32_IP_ADAPTER_UNICAST_ADDRESS))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32UNICASTIPADDRESSINFORMATION__CTOR_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Net::IPAddress* get_Address()
		{
			return ((::System::Net::IPAddress*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32UNICASTIPADDRESSINFORMATION_GET_ADDRESS_OFFSET))(this);
		}

		static ::System::Net::IPAddress* PrefixLengthToSubnetMask(::System::Byte B90DE728598379C1, ::System::Net::Sockets::AddressFamily A58DA45D038F01F4)
		{
			return ((::System::Net::IPAddress*(*)(::System::Byte, ::System::Net::Sockets::AddressFamily))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32UNICASTIPADDRESSINFORMATION_PREFIXLENGTHTOSUBNETMASK_OFFSET))(B90DE728598379C1, A58DA45D038F01F4);
		}
	};
}
