#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net::NetworkInformation { class NetworkInterfaceFactory; }

#define SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACEFACTORYPAL_CREATE_OFFSET UNITYSDK_OFFSET(0x14A7F9C0)

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int UnixNetworkInterfaceFactoryPal_TypeDefinitionIndex = 50258;

	class UnixNetworkInterfaceFactoryPal : public ::System::Object
	{
	public:
		static ::System::Net::NetworkInformation::NetworkInterfaceFactory* Create()
		{
			return ((::System::Net::NetworkInformation::NetworkInterfaceFactory*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_UNIXNETWORKINTERFACEFACTORYPAL_CREATE_OFFSET))();
		}
	};
}
