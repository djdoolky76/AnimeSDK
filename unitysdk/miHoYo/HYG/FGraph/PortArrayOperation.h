#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::FGraph
{
	inline static constexpr unsigned int PortArrayOperation_TypeDefinitionIndex = 61125;

	enum class PortArrayOperation : ::System::Byte
	{
		None = 0,
		Remove = 1,
		InsertBefore = 2,
		InsertAfter = 4,
		All = 7,
	};
}
