#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int CameraConfigDataStacking_TypeDefinitionIndex = 74984;

	enum class CameraConfigDataStacking : ::System::Int32
	{
		Unique_UseZeroValue = 1,
		Mutiple = 2,
		Unique_UseCurValue = 0,
	};
}
