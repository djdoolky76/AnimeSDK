#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDataPriority_TypeDefinitionIndex = 95626;

	enum class ConfigDataPriority : ::System::Int32
	{
		Character = 0,
		World = 2,
		Level = 1,
	};
}
