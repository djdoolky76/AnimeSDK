#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcEmotionType_TypeDefinitionIndex = 27695;

	enum class NpcEmotionType : ::System::Int32
	{
		None = 0,
		Love = 1,
		Like = 2,
		Unknown = 3,
		Hate = 4,
	};
}
