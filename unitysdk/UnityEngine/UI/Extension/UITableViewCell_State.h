#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UITableViewCell_State_TypeDefinitionIndex = 68120;

	enum class UITableViewCell_State : ::System::Int32
	{
		Normal = 0,
		Disabled = 3,
		Selected = 2,
		Dimmed = 1,
	};
}
