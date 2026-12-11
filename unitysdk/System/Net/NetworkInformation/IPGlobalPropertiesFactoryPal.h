#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net::NetworkInformation { class IPGlobalProperties; }

#define SYSTEM_NET_NETWORKINFORMATION_IPGLOBALPROPERTIESFACTORYPAL_CREATE_OFFSET UNITYSDK_OFFSET(0x1460FDB0)

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int IPGlobalPropertiesFactoryPal_TypeDefinitionIndex = 49711;

	class IPGlobalPropertiesFactoryPal : public ::System::Object
	{
	public:
		static ::System::Net::NetworkInformation::IPGlobalProperties* Create()
		{
			return ((::System::Net::NetworkInformation::IPGlobalProperties*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_IPGLOBALPROPERTIESFACTORYPAL_CREATE_OFFSET))();
		}
	};
}
