#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int IdentityType_TypeDefinitionIndex = 17626;

	enum class IdentityType : ::System::Int32
	{
		Special = 1,
		Resident = 2,
		Simple = 3,
		NoOwner = 4,
	};
}
