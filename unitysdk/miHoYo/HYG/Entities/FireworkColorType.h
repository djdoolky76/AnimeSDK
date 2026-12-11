#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FireworkColorType_TypeDefinitionIndex = 5713;

	enum class FireworkColorType : ::System::Int32
	{
		None = 0,
		Unknown = 1,
		Red = 2,
		Yellow = 3,
		Blue = 4,
		Green = 5,
		Purple = 6,
		Orange = 7,
		Pink = 8,
		Silvery = 9,
		Golden = 10,
	};
}
