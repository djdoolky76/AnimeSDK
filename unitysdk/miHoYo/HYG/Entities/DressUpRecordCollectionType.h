#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DressUpRecordCollectionType_TypeDefinitionIndex = 15538;

	enum class DressUpRecordCollectionType : ::System::Int32
	{
		Server = 0,
		Replicate = 1,
		Local = 2,
		Final = 3,
	};
}
