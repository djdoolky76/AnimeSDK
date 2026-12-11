#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Net::NetworkInformation { class IPGlobalProperties; }

#define SYSTEM_NET_NETWORKINFORMATION_UNIXIPGLOBALPROPERTIESFACTORYPAL_CREATE_OFFSET UNITYSDK_OFFSET(0x14646290)

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int UnixIPGlobalPropertiesFactoryPal_TypeDefinitionIndex = 49744;

	class UnixIPGlobalPropertiesFactoryPal : public ::System::Object
	{
	public:
		static ::System::Net::NetworkInformation::IPGlobalProperties* Create()
		{
			return ((::System::Net::NetworkInformation::IPGlobalProperties*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_UNIXIPGLOBALPROPERTIESFACTORYPAL_CREATE_OFFSET))();
		}
	};
}
