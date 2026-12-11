#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::UI { class CanvasScaler; }

#define MIHOYO_HYG_UI_UISCALEFIX_FIX_OFFSET UNITYSDK_OFFSET(0xA386290)
#define MIHOYO_HYG_UI_UISCALEFIX_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA385D10)
#define MIHOYO_HYG_UI_UISCALEFIX_REFRESH_OFFSET UNITYSDK_OFFSET(0xA385FC0)
#define MIHOYO_HYG_UI_UISCALEFIX_START_OFFSET UNITYSDK_OFFSET(0xA385E60)
#define MIHOYO_HYG_UI_UISCALEFIX__CTOR_OFFSET UNITYSDK_OFFSET(0xA385CF0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIScaleFix_TypeDefinitionIndex = 24681;

	class UIScaleFix : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector2 _defaultCanvasSize; // 0x20
		::UnityEngine::UI::CanvasScaler* _canvasScaler; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISCALEFIX__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISCALEFIX_ONDESTROY_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISCALEFIX_START_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISCALEFIX_REFRESH_OFFSET))(this);
		}

		::System::Void Fix()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISCALEFIX_FIX_OFFSET))(this);
		}
	};
}
