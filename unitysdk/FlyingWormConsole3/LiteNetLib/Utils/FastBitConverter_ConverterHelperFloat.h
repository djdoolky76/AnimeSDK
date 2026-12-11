#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int FastBitConverter_ConverterHelperFloat_TypeDefinitionIndex = 45994;

	struct alignas(4) FastBitConverter_ConverterHelperFloat
	{
		::System::Int32 Aint; // 0x10
		::System::Single Afloat; // 0x10
	};
}
