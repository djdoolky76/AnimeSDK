#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/NetworkInformation/NetBiosNodeType.h"
#include "unitysdk/System/Net/NetworkInformation/Win32_FIXED_INFO_Marshal__DomainName_e__FixedBuffer.h"
#include "unitysdk/System/Net/NetworkInformation/Win32_FIXED_INFO_Marshal__HostName_e__FixedBuffer.h"
#include "unitysdk/System/Net/NetworkInformation/Win32_FIXED_INFO_Marshal__ScopeId_e__FixedBuffer.h"
#include "unitysdk/System/Net/NetworkInformation/Win32_IP_ADDR_STRING.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int Win32_FIXED_INFO_Marshal_TypeDefinitionIndex = 50296;

	struct alignas(4) Win32_FIXED_INFO_Marshal
	{
		::System::Net::NetworkInformation::Win32_FIXED_INFO_Marshal__HostName_e__FixedBuffer HostName; // 0x10
		::System::Net::NetworkInformation::Win32_FIXED_INFO_Marshal__DomainName_e__FixedBuffer DomainName; // 0x94
		::System::IntPtr CurrentDnsServer; // 0x118
		::System::Net::NetworkInformation::Win32_IP_ADDR_STRING DnsServerList; // 0x120
		::System::Net::NetworkInformation::NetBiosNodeType NodeType; // 0x140
		::System::Net::NetworkInformation::Win32_FIXED_INFO_Marshal__ScopeId_e__FixedBuffer ScopeId; // 0x144
		::System::UInt32 EnableRouting; // 0x248
		::System::UInt32 EnableProxy; // 0x24C
		::System::UInt32 EnableDns; // 0x250
	};
}
