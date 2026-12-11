#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UI/UIStateComponentBase.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_1_TypeDefinitionIndex = 19835;

	template <typename T>
	class UIStateComponent_1 : public ::miHoYo::HYG::UI::UIStateComponentBase
	{
	public:
		T target; // 0x0
	};
}
