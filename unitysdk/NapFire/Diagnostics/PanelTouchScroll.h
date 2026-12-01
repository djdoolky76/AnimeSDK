#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Rect.h"

#define NAPFIRE_DIAGNOSTICS_PANELTOUCHSCROLL_HANDLE_OFFSET UNITYSDK_OFFSET(0x1D72B140)
#define NAPFIRE_DIAGNOSTICS_PANELTOUCHSCROLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D72B320)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PanelTouchScroll_TypeDefinitionIndex = 18204;

	class PanelTouchScroll : public ::System::Object
	{
	public:
		::UnityEngine::Vector2 start; // 0x10
		::System::Boolean dragging; // 0x18
		::System::Boolean pressed; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PANELTOUCHSCROLL__CTOR_OFFSET))(this);
		}

		::System::Void Handle(::UnityEngine::Rect viewport, ::System::Boolean enabled, ::UnityEngine::Vector2& scroll)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect, ::System::Boolean, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PANELTOUCHSCROLL_HANDLE_OFFSET))(this, viewport, enabled, scroll);
		}
	};
}
