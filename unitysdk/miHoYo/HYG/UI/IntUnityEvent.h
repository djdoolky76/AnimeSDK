#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_UI_INTUNITYEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB247100)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int IntUnityEvent_TypeDefinitionIndex = 6786;

	class IntUnityEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_INTUNITYEVENT__CTOR_OFFSET))(this);
		}
	};
}
