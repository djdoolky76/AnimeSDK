#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/NatAddressType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Net { class IPEndPoint; }

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NatPunchModule_SuccessEventData_TypeDefinitionIndex = 47103;

	struct alignas(8) NatPunchModule_SuccessEventData
	{
		::System::Net::IPEndPoint* TargetEndPoint; // 0x10
		::FlyingWormConsole3::LiteNetLib::NatAddressType Type; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* Token; // 0x20
	};
}
