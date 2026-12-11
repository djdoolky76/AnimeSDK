#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int DataSourceType_TypeDefinitionIndex = 10397;

	enum class DataSourceType : ::System::Int32
	{
		Static = 0,
		Dynamic = 1,
	};
}
