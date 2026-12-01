#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rect.h"

#define NAPFIRE_DIAGNOSTICS_RESPONSIVEPANELLAYOUT_LAYOUT_PIXELS_OFFSET UNITYSDK_OFFSET(0x89E320)
#define NAPFIRE_DIAGNOSTICS_RESPONSIVEPANELLAYOUT_LAYOUT__CTOR_OFFSET UNITYSDK_OFFSET(0x89E2F0)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int ResponsivePanelLayout_Layout_TypeDefinitionIndex = 18203;

	struct alignas(4) ResponsivePanelLayout_Layout
	{
		::UnityEngine::Rect Panel; // 0x10
		::UnityEngine::Rect Toggle; // 0x20
		::System::Single Scale; // 0x30
		::System::Boolean Touch; // 0x34

		::System::Void _ctor(::UnityEngine::Rect panel, ::UnityEngine::Rect toggle, ::System::Single scale, ::System::Boolean touch)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::Rect, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_RESPONSIVEPANELLAYOUT_LAYOUT__CTOR_OFFSET))(this, panel, toggle, scale, touch);
		}

		::UnityEngine::Rect Pixels(::UnityEngine::Rect rect)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_RESPONSIVEPANELLAYOUT_LAYOUT_PIXELS_OFFSET))(this, rect);
		}
	};
}
