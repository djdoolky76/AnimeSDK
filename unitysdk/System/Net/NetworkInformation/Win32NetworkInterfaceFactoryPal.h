#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net::NetworkInformation { class NetworkInterfaceFactory; }

#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACEFACTORYPAL_CREATE_OFFSET UNITYSDK_OFFSET(0x14A19A00)

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int Win32NetworkInterfaceFactoryPal_TypeDefinitionIndex = 49932;

	class Win32NetworkInterfaceFactoryPal : public ::System::Object
	{
	public:
		static ::System::Net::NetworkInformation::NetworkInterfaceFactory* Create()
		{
			return ((::System::Net::NetworkInformation::NetworkInterfaceFactory*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACEFACTORYPAL_CREATE_OFFSET))();
		}
	};
}
