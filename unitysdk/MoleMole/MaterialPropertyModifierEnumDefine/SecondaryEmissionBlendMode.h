#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::MaterialPropertyModifierEnumDefine
{
	inline static constexpr unsigned int SecondaryEmissionBlendMode_TypeDefinitionIndex = 83382;

	enum class SecondaryEmissionBlendMode : ::System::Byte
	{
		Normal = 0,
		MulMask = 2,
		Mul = 1,
	};
}
