#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine::UI { class CanvasScaler; }

#define MIHOYO_HYG_UI_BGFIX_FIXBYNOSCALE_OFFSET UNITYSDK_OFFSET(0xC654B40)
#define MIHOYO_HYG_UI_BGFIX_FIXBYSCALE_OFFSET UNITYSDK_OFFSET(0xC654E20)
#define MIHOYO_HYG_UI_BGFIX_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC6546F0)
#define MIHOYO_HYG_UI_BGFIX_REFRESH_OFFSET UNITYSDK_OFFSET(0xC654840)
#define MIHOYO_HYG_UI_BGFIX_START_OFFSET UNITYSDK_OFFSET(0xC655180)
#define MIHOYO_HYG_UI_BGFIX__CTOR_OFFSET UNITYSDK_OFFSET(0xC655160)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int BGFix_TypeDefinitionIndex = 13622;

	class BGFix : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::CanvasScaler* _canvasScaler; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BGFIX__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BGFIX_ONDESTROY_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BGFIX_REFRESH_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BGFIX_START_OFFSET))(this);
		}

		::System::Void FixByNoScale()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BGFIX_FIXBYNOSCALE_OFFSET))(this);
		}

		::System::Void FixByScale()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BGFIX_FIXBYSCALE_OFFSET))(this);
		}
	};
}
