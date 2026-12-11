#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/NetworkInformation/IPAddressInformation.h"

#define SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x14AACE00)

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int UnicastIPAddressInformation_TypeDefinitionIndex = 50412;

	class UnicastIPAddressInformation : public ::System::Net::NetworkInformation::IPAddressInformation
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_UNICASTIPADDRESSINFORMATION__CTOR_OFFSET))(this);
		}
	};
}
