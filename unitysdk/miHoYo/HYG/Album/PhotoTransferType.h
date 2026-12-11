#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoTransferType_TypeDefinitionIndex = 10425;

	enum class PhotoTransferType : ::System::Int32
	{
		UWR = 0,
		SDK = 1,
	};
}
