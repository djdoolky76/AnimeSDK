#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class Texture; }

#define MIHOYO_HYG_UI_UISTATECOMPONENT_TEXTURESWAP_INVOK_OFFSET UNITYSDK_OFFSET(0xC1BFA90)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_TEXTURESWAP__CTOR_OFFSET UNITYSDK_OFFSET(0xC1BFA80)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_TextureSwap_TypeDefinitionIndex = 11868;

	class UIStateComponent_TextureSwap
	{
	public:
		::UnityEngine::Texture* texture; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_TEXTURESWAP__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_TEXTURESWAP_INVOK_OFFSET))(this);
		}
	};
}
