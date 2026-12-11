#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabKind_TypeDefinitionIndex = 5896;

	enum class PrefabKind : ::System::Int32
	{
		Other = 0,
		Hair = 1,
		Glove = 2,
	};
}
