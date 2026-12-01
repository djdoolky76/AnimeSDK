#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMMHOCFBJEN.h"
#include "unitysdk/System/Object.h"

#define GBKHCPAMIPK__CTOR_OFFSET UNITYSDK_OFFSET(0x18EE6C40)

inline static constexpr unsigned int GBKHCPAMIPK_TypeDefinitionIndex = 56061;

class GBKHCPAMIPK : public ::System::Object
{
public:
	::System::Int32 NOIBMFMJHLC; // 0x10
	::System::Int32 HCODHJHDDGC; // 0x14
	::System::Int32 BNAKFKHPKDO; // 0x18
	::System::Int32 CLNKAKKJGIA; // 0x1C
	::System::Int32 JOJNFGJHFCJ; // 0x20
	::BMMHOCFBJEN EDLHIBBHHIK; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKHCPAMIPK__CTOR_OFFSET))(this);
	}
};
