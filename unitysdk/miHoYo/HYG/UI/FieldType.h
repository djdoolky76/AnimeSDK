#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int FieldType_TypeDefinitionIndex = 20314;

	enum class FieldType : ::System::Int32
	{
		Active = 0,
		SubPrefab = 1,
		Top = 2,
		Bottom = 3,
		Left = 4,
		Right = 5,
		PosX = 6,
		PosY = 7,
		Width = 8,
		Height = 9,
		Scale = 10,
	};
}
