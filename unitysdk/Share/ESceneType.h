#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int ESceneType_TypeDefinitionIndex = 10505;

	enum class ESceneType : ::System::Int16
	{
		Fresh = 4,
		Hollow = 2,
		Hall = 1,
		MultiFight = 5,
		Fight = 3,
	};
}
