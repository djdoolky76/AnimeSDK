#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ScrollRectArrowHint_ScrollDirection.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class ScrollRect; }

#define SCROLLRECTARROWHINT_AWAKE_OFFSET UNITYSDK_OFFSET(0x8561F50)
#define SCROLLRECTARROWHINT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x8561880)
#define SCROLLRECTARROWHINT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x85620F0)
#define SCROLLRECTARROWHINT_ONSCROLLVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x8562240)
#define SCROLLRECTARROWHINT_REFRESH_OFFSET UNITYSDK_OFFSET(0x85619C0)
#define SCROLLRECTARROWHINT_SETACTIVE_OFFSET UNITYSDK_OFFSET(0x8561E20)
#define SCROLLRECTARROWHINT__CTOR_OFFSET UNITYSDK_OFFSET(0x85622F0)

inline static constexpr unsigned int ScrollRectArrowHint_TypeDefinitionIndex = 1;

class ScrollRectArrowHint : public ::UnityEngine::MonoBehaviour
{
public:
	::ScrollRectArrowHint_ScrollDirection direction; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::GameObject* arrowStart; // 0x28
	::UnityEngine::GameObject* arrowEnd; // 0x30
	::System::Single threshold; // 0x38
	::System::Byte _padding1[0x4];
	::UnityEngine::UI::ScrollRect* _scrollRect; // 0x40
	::UnityEngine::RectTransform* _viewportRect; // 0x48
	::System::Boolean _lastStartVisible; // 0x50
	::System::Boolean _lastEndVisible; // 0x51

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCROLLRECTARROWHINT__CTOR_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCROLLRECTARROWHINT_ONDISABLE_OFFSET))(this);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCROLLRECTARROWHINT_REFRESH_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCROLLRECTARROWHINT_AWAKE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCROLLRECTARROWHINT_ONENABLE_OFFSET))(this);
	}

	::System::Void OnScrollValueChanged(::UnityEngine::Vector2 FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + SCROLLRECTARROWHINT_ONSCROLLVALUECHANGED_OFFSET))(this, FFBE49A82BA1ACC4);
	}

	static ::System::Void SetActive(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Boolean A28AE8E25EF04884, ::System::Boolean& F431C7B1A6BE8FAA)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean&))((::PBYTE)hIl2Cpp + SCROLLRECTARROWHINT_SETACTIVE_OFFSET))(BE688BEEBC74A929, A28AE8E25EF04884, F431C7B1A6BE8FAA);
	}
};
