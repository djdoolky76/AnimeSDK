#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ShakeType_TypeDefinitionIndex = 76144;

	enum class ShakeType : ::System::Int32
	{
		EpicenterDir = 0,
		CameraScreenDir = 2,
		CameraDir = 1,
	};
}
