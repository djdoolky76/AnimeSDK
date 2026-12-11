#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/UI/Transition.h"

namespace DG::Tweening { class Tween; }
namespace System { class String; }
namespace UnityEngine { class Behaviour; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Graphic; }
namespace miHoYo::HYG::Localization { class TextMapID; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_CLEARDOTWEEN_OFFSET UNITYSDK_OFFSET(0xBAA7860)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_GET_GROUPTITIE_OFFSET UNITYSDK_OFFSET(0xBAA6C40)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBAA7CB0)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBAA7D50)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xBAA7910)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_SETBEHAVIOURENABLED_OFFSET UNITYSDK_OFFSET(0xBAA7A20)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xBAA73D0)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_SETSCALE_OFFSET UNITYSDK_OFFSET(0xBAA7650)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_SETSPRITE_OFFSET UNITYSDK_OFFSET(0xBAA71C0)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_SETTEXTID_OFFSET UNITYSDK_OFFSET(0xBAA7510)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_SETUI_OFFSET UNITYSDK_OFFSET(0xBAA7B50)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_TRIGGERANIMATION_OFFSET UNITYSDK_OFFSET(0xBAA6FA0)
#define MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBAA6F50)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateChangeGroup_UIStateInfo_TypeDefinitionIndex = 9811;

	class UIStateChangeGroup_UIStateInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::UI::Transition transition; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* transform; // 0x18
		::UnityEngine::UI::Graphic* graphic; // 0x20
		::UnityEngine::Behaviour* behaviour; // 0x28
		::UnityEngine::Sprite* sprite; // 0x30
		::UnityEngine::Color color; // 0x38
		::UnityEngine::Vector3 scale; // 0x48
		::System::Single scaleDoTime; // 0x54
		::System::String* animationName; // 0x58
		::System::Boolean isActive; // 0x60
		::System::Boolean isEnabled; // 0x61
		::System::Byte _padding1[0x6];
		::miHoYo::HYG::Localization::TextMapID* textMapId; // 0x68
		::miHoYo::HYG::UI::TextEx* text; // 0x70
		::DG::Tweening::Tween* _dt; // 0x78
		::System::String* _lastTriggerAnim; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO__CTOR_OFFSET))(this);
		}

		::System::String* get_GroupTitie()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_GET_GROUPTITIE_OFFSET))(this);
		}

		::System::Void TriggerAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_TRIGGERANIMATION_OFFSET))(this);
		}

		::System::Void SetSprite()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_SETSPRITE_OFFSET))(this);
		}

		::System::Void SetColor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_SETCOLOR_OFFSET))(this);
		}

		::System::Void SetTextId()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_SETTEXTID_OFFSET))(this);
		}

		::System::Void SetScale()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_SETSCALE_OFFSET))(this);
		}

		::System::Void SetActive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_SETACTIVE_OFFSET))(this);
		}

		::System::Void SetBehaviourEnabled()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_SETBEHAVIOURENABLED_OFFSET))(this);
		}

		::System::Void SetUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_SETUI_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_ONDISABLE_OFFSET))(this);
		}

		::System::Void ClearDOTween()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECHANGEGROUP_UISTATEINFO_CLEARDOTWEEN_OFFSET))(this);
		}
	};
}
