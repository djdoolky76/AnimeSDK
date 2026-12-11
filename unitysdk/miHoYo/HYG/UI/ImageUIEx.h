#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Sprite; }
namespace UnityEngine::UI { class Image; }

#define MIHOYO_HYG_UI_IMAGEUIEX_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xB095190)
#define MIHOYO_HYG_UI_IMAGEUIEX_SETENABLED_OFFSET UNITYSDK_OFFSET(0xB095300)
#define MIHOYO_HYG_UI_IMAGEUIEX_SETSPRITE_OFFSET UNITYSDK_OFFSET(0xB095060)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ImageUIEx_TypeDefinitionIndex = 6123;

	class ImageUIEx : public ::System::Object
	{
	public:
		static ::System::Void SetSprite(::UnityEngine::UI::Image* F9E0C1B037AC157A, ::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Image*, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEUIEX_SETSPRITE_OFFSET))(F9E0C1B037AC157A, E6FC202C970E78C9);
		}

		static ::System::Void SetColor(::UnityEngine::UI::Image* F9E0C1B037AC157A, ::System::Single AE218F7B6DB3A24C, ::System::Single EFF8E71D90A1BC5E, ::System::Single E127E220E7FA5ED0, ::System::Single BF834F5665C88EA2)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Image*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEUIEX_SETCOLOR_OFFSET))(F9E0C1B037AC157A, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0, BF834F5665C88EA2);
		}

		static ::System::Void SetEnabled(::UnityEngine::UI::Image* F9E0C1B037AC157A, ::System::Boolean B7E1278EFD1FD08D)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Image*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_IMAGEUIEX_SETENABLED_OFFSET))(F9E0C1B037AC157A, B7E1278EFD1FD08D);
		}
	};
}
