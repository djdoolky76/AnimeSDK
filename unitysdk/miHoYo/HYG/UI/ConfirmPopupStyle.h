#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ConfirmPopupStyle_TypeDefinitionIndex = 25638;

	enum class ConfirmPopupStyle : ::System::Int32
	{
		Normal = 1,
		ItemNumberPopUp = 2,
		ForcedPopup = 10,
		ItemNumberPopUpWithCancel = 3,
		NormalWithoutClose = 4,
		NormalWithClose = 5,
	};
}
