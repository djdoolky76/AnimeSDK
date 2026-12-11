#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net::NetworkInformation { class IPGlobalProperties; }

#define SYSTEM_NET_NETWORKINFORMATION_WIN32IPGLOBALPROPERTIESFACTORYPAL_CREATE_OFFSET UNITYSDK_OFFSET(0x14A25340)

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int Win32IPGlobalPropertiesFactoryPal_TypeDefinitionIndex = 49989;

	class Win32IPGlobalPropertiesFactoryPal : public ::System::Object
	{
	public:
		static ::System::Net::NetworkInformation::IPGlobalProperties* Create()
		{
			return ((::System::Net::NetworkInformation::IPGlobalProperties*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32IPGLOBALPROPERTIESFACTORYPAL_CREATE_OFFSET))();
		}
	};
}
