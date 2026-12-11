#pragma once
#include "unitysdk/unitysdk.h"

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int Noise_CellularReturnType_TypeDefinitionIndex = 59708;

	enum class Noise_CellularReturnType : ::System::Int32
	{
		CellValue = 0,
		Distance = 1,
		Distance2 = 2,
		Distance2Add = 3,
		Distance2Sub = 4,
		Distance2Mul = 5,
		Distance2Div = 6,
	};
}
