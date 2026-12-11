#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_UI_NUMBERLONGPRESSVALUECHANGEDEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA027F70)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int NumberLongPressValueChangedEvent_TypeDefinitionIndex = 23720;

	class NumberLongPressValueChangedEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NUMBERLONGPRESSVALUECHANGEDEVENT__CTOR_OFFSET))(this);
		}
	};
}
