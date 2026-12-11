#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MDBClothType_TypeDefinitionIndex = 18620;

	enum class MDBClothType : ::System::Int32
	{
		None = 0,
		ErDuo = 1,
		Huzi = 2,
		Toufa = 3,
		Maozi = 4,
		Mawei = 5,
		Weiba = 6,
		LiuHai = 7,
		Count = 8,
	};
}
