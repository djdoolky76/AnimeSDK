#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG { class RepSerializeContext; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RepSerializeDeltaContext_TypeDefinitionIndex = 29155;

	struct alignas(8) RepSerializeDeltaContext
	{
		::miHoYo::HYG::RepSerializeContext* delta; // 0x10
		::miHoYo::HYG::RepSerializeContext* oldSnapshot; // 0x18
		::miHoYo::HYG::RepSerializeContext* newSnapshot; // 0x20
		::System::Boolean forceDetailComparison; // 0x28
	};
}
