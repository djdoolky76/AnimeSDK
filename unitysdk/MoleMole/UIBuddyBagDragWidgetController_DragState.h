#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIBuddyBagDragWidgetController_DragState_TypeDefinitionIndex = 75808;

	enum class UIBuddyBagDragWidgetController_DragState : ::System::Int32
	{
		Draging_Item = 2,
		StartDrag = 1,
		DragEnd = 4,
		Draging_Component = 3,
		None = 0,
	};
}
