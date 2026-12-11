#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class Image; }

#define MIHOYO_HYG_UI_ACROSSCHANGE_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x8946730)
#define MIHOYO_HYG_UI_ACROSSCHANGE_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x8946880)
#define MIHOYO_HYG_UI_ACROSSCHANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x8946700)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int AcrossChange_TypeDefinitionIndex = 19823;

	class AcrossChange : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Image* image; // 0x20
		::UnityEngine::Color normalColor; // 0x28
		::UnityEngine::Color highlightColor; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ACROSSCHANGE__CTOR_OFFSET))(this);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ACROSSCHANGE_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ACROSSCHANGE_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
		}
	};
}
