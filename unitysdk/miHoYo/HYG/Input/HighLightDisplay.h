#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Sprite; }
namespace UnityEngine::UI { class Image; }

#define MIHOYO_HYG_INPUT_HIGHLIGHTDISPLAY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB449180)
#define MIHOYO_HYG_INPUT_HIGHLIGHTDISPLAY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB449370)
#define MIHOYO_HYG_INPUT_HIGHLIGHTDISPLAY_RESTORENORMALALPHA_OFFSET UNITYSDK_OFFSET(0xB449220)
#define MIHOYO_HYG_INPUT_HIGHLIGHTDISPLAY_SETHIGHLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xB448F40)
#define MIHOYO_HYG_INPUT_HIGHLIGHTDISPLAY_START_OFFSET UNITYSDK_OFFSET(0xB448DF0)
#define MIHOYO_HYG_INPUT_HIGHLIGHTDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB449160)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int HighLightDisplay_TypeDefinitionIndex = 892;

	class HighLightDisplay : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Image* targetGraphic; // 0x20
		::UnityEngine::Sprite* highlightedSprite; // 0x28
		::UnityEngine::Sprite* _normalSprite; // 0x30
		::UnityEngine::Color _normalColor; // 0x38
		::System::Single _normalAlpha; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HIGHLIGHTDISPLAY__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HIGHLIGHTDISPLAY_START_OFFSET))(this);
		}

		::System::Void SetHighLightState(::System::Boolean FD540D61A67A590D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HIGHLIGHTDISPLAY_SETHIGHLIGHTSTATE_OFFSET))(this, FD540D61A67A590D);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HIGHLIGHTDISPLAY_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HIGHLIGHTDISPLAY_ONENABLE_OFFSET))(this);
		}

		::System::Void RestoreNormalAlpha()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_HIGHLIGHTDISPLAY_RESTORENORMALALPHA_OFFSET))(this);
		}
	};
}
