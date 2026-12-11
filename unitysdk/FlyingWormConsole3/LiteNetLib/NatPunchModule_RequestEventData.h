#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Net { class IPEndPoint; }

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NatPunchModule_RequestEventData_TypeDefinitionIndex = 47102;

	struct alignas(8) NatPunchModule_RequestEventData
	{
		::System::Net::IPEndPoint* LocalEndPoint; // 0x10
		::System::Net::IPEndPoint* RemoteEndPoint; // 0x18
		::System::String* Token; // 0x20
	};
}
