#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/MapBubble_BubbleState.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BEC65A116239830E;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::UI { class ImageEx; }
namespace miHoYo::HYG::UI { class TextEx; }
namespace miHoYo::HYG::UI { class UIStateChangeGroup; }

#define MIHOYO_HYG_MAPBUBBLE_AWAKE_OFFSET UNITYSDK_OFFSET(0x9C11950)
#define MIHOYO_HYG_MAPBUBBLE_CHANGESTATEGROUP_OFFSET UNITYSDK_OFFSET(0x9C11100)
#define MIHOYO_HYG_MAPBUBBLE_HIDE_OFFSET UNITYSDK_OFFSET(0x9C11AE0)
#define MIHOYO_HYG_MAPBUBBLE_REGISTER_OFFSET UNITYSDK_OFFSET(0x9C11720)
#define MIHOYO_HYG_MAPBUBBLE_RESET_OFFSET UNITYSDK_OFFSET(0x9C11390)
#define MIHOYO_HYG_MAPBUBBLE_SETCONTENT_OFFSET UNITYSDK_OFFSET(0x9C11810)
#define MIHOYO_HYG_MAPBUBBLE_SHOW_OFFSET UNITYSDK_OFFSET(0x9C112C0)
#define MIHOYO_HYG_MAPBUBBLE_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x9C11A10)
#define MIHOYO_HYG_MAPBUBBLE_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0x9C11570)
#define MIHOYO_HYG_MAPBUBBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C11700)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapBubble_TypeDefinitionIndex = 22485;

	class MapBubble : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::UI::TextEx* _txtContent; // 0x20
		::miHoYo::HYG::UI::ImageEx* _imgIcon; // 0x28
		::miHoYo::HYG::UI::UIStateChangeGroup* _stateGroup; // 0x30
		::UnityEngine::RectTransform* _contentRoot; // 0x38
		::BEC65A116239830E* _manager; // 0x40
		::System::Boolean _isRegistered; // 0x48
		::System::Boolean _isDirty; // 0x49
		::System::Boolean _isVisible; // 0x4A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPBUBBLE__CTOR_OFFSET))(this);
		}

		::System::Void ChangeStateGroup(::miHoYo::HYG::MapBubble_BubbleState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MapBubble_BubbleState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPBUBBLE_CHANGESTATEGROUP_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void Show()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPBUBBLE_SHOW_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPBUBBLE_RESET_OFFSET))(this);
		}

		::System::Void UpdatePosition(::UnityEngine::Vector2 FB5AA0C2D9AFEEF9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPBUBBLE_UPDATEPOSITION_OFFSET))(this, FB5AA0C2D9AFEEF9);
		}

		::System::Void Register()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPBUBBLE_REGISTER_OFFSET))(this);
		}

		::System::Void SetContent(::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPBUBBLE_SETCONTENT_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPBUBBLE_AWAKE_OFFSET))(this);
		}

		::System::Void Unregister()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPBUBBLE_UNREGISTER_OFFSET))(this);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPBUBBLE_HIDE_OFFSET))(this);
		}
	};
}
