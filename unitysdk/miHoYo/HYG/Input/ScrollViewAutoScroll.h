#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Input/UINaviAutoScroll.h"

namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class ScrollRect; }

#define MIHOYO_HYG_INPUT_SCROLLVIEWAUTOSCROLL_AWAKE_OFFSET UNITYSDK_OFFSET(0x9ADDA50)
#define MIHOYO_HYG_INPUT_SCROLLVIEWAUTOSCROLL_GETDOWN_OFFSET UNITYSDK_OFFSET(0x9ADD190)
#define MIHOYO_HYG_INPUT_SCROLLVIEWAUTOSCROLL_GETLEFT_OFFSET UNITYSDK_OFFSET(0x9ADD900)
#define MIHOYO_HYG_INPUT_SCROLLVIEWAUTOSCROLL_GETRIGHT_OFFSET UNITYSDK_OFFSET(0x9ADD010)
#define MIHOYO_HYG_INPUT_SCROLLVIEWAUTOSCROLL_GETUP_OFFSET UNITYSDK_OFFSET(0x9ADD2E0)
#define MIHOYO_HYG_INPUT_SCROLLVIEWAUTOSCROLL_SCROLLTO_OFFSET UNITYSDK_OFFSET(0x9ADD440)
#define MIHOYO_HYG_INPUT_SCROLLVIEWAUTOSCROLL__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADD170)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int ScrollViewAutoScroll_TypeDefinitionIndex = 2347;

	class ScrollViewAutoScroll : public ::miHoYo::HYG::Input::UINaviAutoScroll
	{
	public:
		::UnityEngine::UI::ScrollRect* scroller; // 0x40
		::UnityEngine::RectTransform* _scrollerRect; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SCROLLVIEWAUTOSCROLL__CTOR_OFFSET))(this);
		}

		::System::Single GetRight(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SCROLLVIEWAUTOSCROLL_GETRIGHT_OFFSET))(this, BA9352B13B97C512);
		}

		::System::Single GetDown(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SCROLLVIEWAUTOSCROLL_GETDOWN_OFFSET))(this, BA9352B13B97C512);
		}

		::System::Single GetUp(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SCROLLVIEWAUTOSCROLL_GETUP_OFFSET))(this, BA9352B13B97C512);
		}

		::System::Void ScrollTo(::UnityEngine::Transform* E2CEC2A6690E15E9, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SCROLLVIEWAUTOSCROLL_SCROLLTO_OFFSET))(this, E2CEC2A6690E15E9, A49D34EC4D431153);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SCROLLVIEWAUTOSCROLL_AWAKE_OFFSET))(this);
		}

		::System::Single GetLeft(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SCROLLVIEWAUTOSCROLL_GETLEFT_OFFSET))(this, BA9352B13B97C512);
		}
	};
}
