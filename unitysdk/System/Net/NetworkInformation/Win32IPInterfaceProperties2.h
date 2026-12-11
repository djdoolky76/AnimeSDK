#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/NetworkInformation/IPInterfaceProperties.h"
#include "unitysdk/System/Net/NetworkInformation/Win32_IP_ADAPTER_ADDRESSES.h"
#include "unitysdk/System/Net/NetworkInformation/Win32_MIB_IFROW.h"

namespace System::Net::NetworkInformation { class GatewayIPAddressInformationCollection; }
namespace System::Net::NetworkInformation { class UnicastIPAddressInformationCollection; }

#define SYSTEM_NET_NETWORKINFORMATION_WIN32IPINTERFACEPROPERTIES2_GET_GATEWAYADDRESSES_OFFSET UNITYSDK_OFFSET(0x14A7BE90)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32IPINTERFACEPROPERTIES2_GET_UNICASTADDRESSES_OFFSET UNITYSDK_OFFSET(0x14A7C1B0)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32IPINTERFACEPROPERTIES2_WIN32FROMUNICAST_OFFSET UNITYSDK_OFFSET(0x14A7C2D0)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32IPINTERFACEPROPERTIES2__CTOR_OFFSET UNITYSDK_OFFSET(0x14A7C140)

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int Win32IPInterfaceProperties2_TypeDefinitionIndex = 50243;

	class Win32IPInterfaceProperties2 : public ::System::Net::NetworkInformation::IPInterfaceProperties
	{
	public:
		::System::Net::NetworkInformation::Win32_MIB_IFROW mib6; // 0x10
		::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES addr; // 0x80
		::System::Net::NetworkInformation::Win32_MIB_IFROW mib4; // 0x188

		::System::Void _ctor(::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES A5FDA2FC44BA26D5, ::System::Net::NetworkInformation::Win32_MIB_IFROW F62BB67A03FCC640, ::System::Net::NetworkInformation::Win32_MIB_IFROW F9FF76C44A11C98E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES, ::System::Net::NetworkInformation::Win32_MIB_IFROW, ::System::Net::NetworkInformation::Win32_MIB_IFROW))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32IPINTERFACEPROPERTIES2__CTOR_OFFSET))(this, A5FDA2FC44BA26D5, F62BB67A03FCC640, F9FF76C44A11C98E);
		}

		::System::Net::NetworkInformation::GatewayIPAddressInformationCollection* get_GatewayAddresses()
		{
			return ((::System::Net::NetworkInformation::GatewayIPAddressInformationCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32IPINTERFACEPROPERTIES2_GET_GATEWAYADDRESSES_OFFSET))(this);
		}

		::System::Net::NetworkInformation::UnicastIPAddressInformationCollection* get_UnicastAddresses()
		{
			return ((::System::Net::NetworkInformation::UnicastIPAddressInformationCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32IPINTERFACEPROPERTIES2_GET_UNICASTADDRESSES_OFFSET))(this);
		}

		static ::System::Net::NetworkInformation::UnicastIPAddressInformationCollection* Win32FromUnicast(::System::IntPtr B1A3E144B1059284)
		{
			return ((::System::Net::NetworkInformation::UnicastIPAddressInformationCollection*(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32IPINTERFACEPROPERTIES2_WIN32FROMUNICAST_OFFSET))(B1A3E144B1059284);
		}
	};
}
