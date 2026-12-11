#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net { class IPAddress; }

#define SYSTEM_NET_NETWORKINFORMATION_WIN32_SOCKET_ADDRESS_GETIPADDRESS_OFFSET UNITYSDK_OFFSET(0x14A0AD30)

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int Win32_SOCKET_ADDRESS_TypeDefinitionIndex = 49868;

	struct alignas(4) Win32_SOCKET_ADDRESS
	{
		::System::IntPtr Sockaddr; // 0x10
		::System::Int32 SockaddrLength; // 0x18

		::System::Net::IPAddress* GetIPAddress()
		{
			return ((::System::Net::IPAddress*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32_SOCKET_ADDRESS_GETIPADDRESS_OFFSET))(this);
		}
	};
}
