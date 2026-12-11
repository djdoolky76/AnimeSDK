#pragma once
#include "unitysdk/unitysdk.h"

namespace DG::Tweening::Core::Enums
{
	inline static constexpr unsigned int SafeModeLogBehaviour_TypeDefinitionIndex = 58458;

	enum class SafeModeLogBehaviour : ::System::Int32
	{
		None = 0,
		Normal = 1,
		Warning = 2,
		Error = 3,
	};
}
