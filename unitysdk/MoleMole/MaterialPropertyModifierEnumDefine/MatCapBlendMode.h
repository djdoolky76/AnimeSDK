#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::MaterialPropertyModifierEnumDefine
{
	inline static constexpr unsigned int MatCapBlendMode_TypeDefinitionIndex = 80412;

	enum class MatCapBlendMode : ::System::Byte
	{
		Add = 1,
		Overlay = 2,
		AlphaBlended = 0,
	};
}
