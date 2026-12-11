#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int TransferFunction_TypeDefinitionIndex = 52763;

	enum class TransferFunction : ::System::Int32
	{
		Unknown = -1,
		sRGB = 0,
		BT1886 = 1,
		PQ = 2,
		Linear = 3,
		Gamma22 = 4,
	};
}
