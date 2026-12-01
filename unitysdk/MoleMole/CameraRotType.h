#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int CameraRotType_TypeDefinitionIndex = 43637;

	enum class CameraRotType : ::System::Int32
	{
		Anticlockwise = 2,
		Clockwise = 1,
		Normal = 0,
	};
}
