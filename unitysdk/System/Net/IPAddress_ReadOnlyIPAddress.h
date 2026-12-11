#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/IPAddress.h"

#define SYSTEM_NET_IPADDRESS_READONLYIPADDRESS__CTOR_OFFSET UNITYSDK_OFFSET(0x14654850)

namespace System::Net
{
	inline static constexpr unsigned int IPAddress_ReadOnlyIPAddress_TypeDefinitionIndex = 49739;

	class IPAddress_ReadOnlyIPAddress : public ::System::Net::IPAddress
	{
	public:
		::System::Void _ctor(::System::Int64 FC8FCDC2B162C255)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_IPADDRESS_READONLYIPADDRESS__CTOR_OFFSET))(this, FC8FCDC2B162C255);
		}
	};
}
