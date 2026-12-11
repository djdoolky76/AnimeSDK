#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Input/UINaviAutoScroll_Movement.h"

namespace UnityEngine { class RectOffset; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_INPUT_UINAVIAUTOSCROLL__CTOR_OFFSET UNITYSDK_OFFSET(0xB1E4C40)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINaviAutoScroll_TypeDefinitionIndex = 6649;

	class UINaviAutoScroll : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::RectOffset* padding; // 0x20
		::miHoYo::HYG::Input::UINaviAutoScroll_Movement movement; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::RectTransform* itemRoot; // 0x30
		::UnityEngine::RectTransform* viewPort; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UINAVIAUTOSCROLL__CTOR_OFFSET))(this);
		}
	};
}
