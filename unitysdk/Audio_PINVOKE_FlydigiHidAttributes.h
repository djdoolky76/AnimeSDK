#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int Audio_PINVOKE_FlydigiHidAttributes_TypeDefinitionIndex = 97000;

struct alignas(4) Audio_PINVOKE_FlydigiHidAttributes
{
	::System::UInt32 size; // 0x10
	::System::UInt16 vendorId; // 0x14
	::System::UInt16 productId; // 0x16
	::System::UInt16 version; // 0x18
};
