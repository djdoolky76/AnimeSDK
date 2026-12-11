#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RegionType_TypeDefinitionIndex = 28701;

	enum class RegionType : ::System::Int32
	{
		RegionProduct = 0,
		RegionExam = 1,
		RegionDevPub = 2,
		RegionDevPri = 3,
	};
}
