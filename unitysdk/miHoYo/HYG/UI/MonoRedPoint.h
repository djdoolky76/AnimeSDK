#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_UI_MONOREDPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x86BE360)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoRedPoint_TypeDefinitionIndex = 1937;

	class MonoRedPoint : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::UI::TextEx* NumText; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOREDPOINT__CTOR_OFFSET))(this);
		}
	};
}
