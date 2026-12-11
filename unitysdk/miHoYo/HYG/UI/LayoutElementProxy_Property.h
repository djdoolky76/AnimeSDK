#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int LayoutElementProxy_Property_TypeDefinitionIndex = 3245;

	enum class LayoutElementProxy_Property : ::System::Int32
	{
		MinWidth = 0,
		PreferredWidth = 1,
		FlexibleWidth = 2,
		MinHeight = 3,
		PreferredHeight = 4,
		FlexibleHeight = 5,
	};
}
