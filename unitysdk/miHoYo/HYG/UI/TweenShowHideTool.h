#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace DG::Tweening { class DOTweenAnimation; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class CanvasGroup; }

#define MIHOYO_HYG_UI_TWEENSHOWHIDETOOL_AWAKE_OFFSET UNITYSDK_OFFSET(0xCA647A0)
#define MIHOYO_HYG_UI_TWEENSHOWHIDETOOL_HIDE_OFFSET UNITYSDK_OFFSET(0xCA640D0)
#define MIHOYO_HYG_UI_TWEENSHOWHIDETOOL_SHOW_OFFSET UNITYSDK_OFFSET(0xCA64350)
#define MIHOYO_HYG_UI_TWEENSHOWHIDETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCA64660)
#define MIHOYO_HYG_UI_TWEENSHOWHIDETOOL__HIDE_B__6_0_OFFSET UNITYSDK_OFFSET(0xCA64090)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TweenShowHideTool_TypeDefinitionIndex = 1519;

	class TweenShowHideTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::DG::Tweening::DOTweenAnimation*>* _showList; // 0x20
		::System::Collections::Generic::List_1<::DG::Tweening::DOTweenAnimation*>* _hideList; // 0x28
		::System::Boolean showing; // 0x30
		::System::Byte _padding0[0x7];
		::UnityEngine::CanvasGroup* _canvasGroup; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TWEENSHOWHIDETOOL__CTOR_OFFSET))(this);
		}

		::System::Void _Hide_b__6_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TWEENSHOWHIDETOOL__HIDE_B__6_0_OFFSET))(this);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TWEENSHOWHIDETOOL_HIDE_OFFSET))(this);
		}

		::System::Void Show()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TWEENSHOWHIDETOOL_SHOW_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TWEENSHOWHIDETOOL_AWAKE_OFFSET))(this);
		}
	};
}
