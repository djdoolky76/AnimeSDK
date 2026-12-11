#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FireworkShapeType_TypeDefinitionIndex = 19219;

	enum class FireworkShapeType : ::System::Int32
	{
		Unknown = 0,
		Mudan = 1,
		Juhua = 2,
		Chuiliu = 3,
		Shupen = 4,
		Lukashu = 10,
		Xiaoxingqiu = 11,
		Yangnian = 12,
		Hongbao = 13,
		Bianpao = 14,
		Denglong = 15,
	};
}
