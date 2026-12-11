#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class Sprite; }

#define MIHOYO_HYG_UI_UISTATECOMPONENT_SPRITESWAP_INVOK_OFFSET UNITYSDK_OFFSET(0xB3C25D0)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_SPRITESWAP__CTOR_OFFSET UNITYSDK_OFFSET(0xB3C25C0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_SpriteSwap_TypeDefinitionIndex = 7404;

	class UIStateComponent_SpriteSwap
	{
	public:
		::UnityEngine::Sprite* sprite; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SPRITESWAP__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_SPRITESWAP_INVOK_OFFSET))(this);
		}
	};
}
