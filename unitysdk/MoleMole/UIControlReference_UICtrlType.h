#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIControlReference_UICtrlType_TypeDefinitionIndex = 93020;

	enum class UIControlReference_UICtrlType : ::System::Int32
	{
		UI3DModelController = 5,
		ChildController = 2,
		StorePageController = 8,
		CommonWidget = 4,
		PageController = 0,
		WidgetController = 3,
		BigSceneStorePageController = 7,
		PopController = 1,
		ScrollViewItemWidgetController = 6,
	};
}
