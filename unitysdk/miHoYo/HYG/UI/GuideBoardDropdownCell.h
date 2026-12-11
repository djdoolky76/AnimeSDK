#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_UI_GUIDEBOARDDROPDOWNCELL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB901F30)
#define MIHOYO_HYG_UI_GUIDEBOARDDROPDOWNCELL_RESET_OFFSET UNITYSDK_OFFSET(0xB901E30)
#define MIHOYO_HYG_UI_GUIDEBOARDDROPDOWNCELL_UPDATEHEIGHTBYTEXT_OFFSET UNITYSDK_OFFSET(0xB9019F0)
#define MIHOYO_HYG_UI_GUIDEBOARDDROPDOWNCELL_UPDATE_OFFSET UNITYSDK_OFFSET(0xB901D90)
#define MIHOYO_HYG_UI_GUIDEBOARDDROPDOWNCELL__CTOR_OFFSET UNITYSDK_OFFSET(0xB901D70)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GuideBoardDropdownCell_TypeDefinitionIndex = 9421;

	class GuideBoardDropdownCell : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::UI::TextEx* text; // 0x20
		::UnityEngine::RectTransform* rectTransform; // 0x28
		::UnityEngine::CanvasGroup* group; // 0x30
		::System::Single height; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GUIDEBOARDDROPDOWNCELL__CTOR_OFFSET))(this);
		}

		::System::Void UpdateHeightByText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GUIDEBOARDDROPDOWNCELL_UPDATEHEIGHTBYTEXT_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GUIDEBOARDDROPDOWNCELL_UPDATE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GUIDEBOARDDROPDOWNCELL_RESET_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GUIDEBOARDDROPDOWNCELL_ONENABLE_OFFSET))(this);
		}
	};
}
