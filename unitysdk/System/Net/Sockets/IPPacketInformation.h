#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net { class IPAddress; }

#define SYSTEM_NET_SOCKETS_IPPACKETINFORMATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x146281A0)
#define SYSTEM_NET_SOCKETS_IPPACKETINFORMATION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14628170)

namespace System::Net::Sockets
{
	inline static constexpr unsigned int IPPacketInformation_TypeDefinitionIndex = 49657;

	struct alignas(8) IPPacketInformation
	{
		::System::Net::IPAddress* address; // 0x10
		::System::Int32 networkInterface; // 0x18

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_IPPACKETINFORMATION_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* A3512A164021D906)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_IPPACKETINFORMATION_EQUALS_OFFSET))(this, A3512A164021D906);
		}
	};
}
