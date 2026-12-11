#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int FastBitConverter_ConverterHelperDouble_TypeDefinitionIndex = 45993;

	struct alignas(4) FastBitConverter_ConverterHelperDouble
	{
		::System::UInt64 Along; // 0x10
		::System::Double Adouble; // 0x10
	};
}
