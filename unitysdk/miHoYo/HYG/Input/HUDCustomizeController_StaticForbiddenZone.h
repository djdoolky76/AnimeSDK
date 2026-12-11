#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/HUDCustomizeSlotElement_HotZoneShape.h"

namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_STATICFORBIDDENZONE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3D57F0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int HUDCustomizeController_StaticForbiddenZone_TypeDefinitionIndex = 12709;

	class HUDCustomizeController_StaticForbiddenZone : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* rectTransform; // 0x10
		::miHoYo::HYG::Input::HUDCustomizeSlotElement_HotZoneShape shape; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HUDCUSTOMIZECONTROLLER_STATICFORBIDDENZONE__CTOR_OFFSET))(this);
		}
	};
}
