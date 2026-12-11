#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DropdownMenuAction_Status_TypeDefinitionIndex = 49542;

	enum class DropdownMenuAction_Status : ::System::Int32
	{
		None = 0,
		Normal = 1,
		Disabled = 2,
		Checked = 4,
		Hidden = 8,
	};
}
