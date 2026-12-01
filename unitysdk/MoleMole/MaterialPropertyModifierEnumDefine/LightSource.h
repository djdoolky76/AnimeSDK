#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::MaterialPropertyModifierEnumDefine
{
	inline static constexpr unsigned int LightSource_TypeDefinitionIndex = 90526;

	enum class LightSource : ::System::Byte
	{
		MainLight = 0,
		CameraView = 1,
		Point = 2,
	};
}
