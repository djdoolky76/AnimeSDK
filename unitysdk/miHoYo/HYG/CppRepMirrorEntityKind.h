#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CppRepMirrorEntityKind_TypeDefinitionIndex = 6503;

	enum class CppRepMirrorEntityKind : ::System::Int32
	{
		All = 0,
		Player = 1,
		Npc = 2,
		Other = 3,
	};
}
