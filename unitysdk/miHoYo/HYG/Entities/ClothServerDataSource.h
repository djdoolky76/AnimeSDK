#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ClothServerDataSource_TypeDefinitionIndex = 7177;

	enum class ClothServerDataSource : ::System::Int32
	{
		Custom = 0,
		RealPlayer = 1,
		GameSceneServerData = 2,
	};
}
