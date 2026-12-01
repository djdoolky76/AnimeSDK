#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIZenkovGemDebuffInfoWidgetController_Context.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIZENKOVGEMDEBUFFTIPSWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A8BC1C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovGemDebuffTipsWidgetController_Context_TypeDefinitionIndex = 57014;

	class UIZenkovGemDebuffTipsWidgetController_Context : public ::MoleMole::UIZenkovGemDebuffInfoWidgetController_Context
	{
	public:
		::UnityEngine::Transform* LocateTransform; // 0x38
		::UnityEngine::Vector2 WidgetPivot; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFTIPSWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
