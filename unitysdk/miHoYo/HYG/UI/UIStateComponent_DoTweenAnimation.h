#pragma once
#include "unitysdk/unitysdk.h"

namespace DG::Tweening { class DOTweenAnimation; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_UI_UISTATECOMPONENT_DOTWEENANIMATION_INVOK_OFFSET UNITYSDK_OFFSET(0xC962EF0)
#define MIHOYO_HYG_UI_UISTATECOMPONENT_DOTWEENANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0xC962EE0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateComponent_DoTweenAnimation_TypeDefinitionIndex = 14999;

	class UIStateComponent_DoTweenAnimation
	{
	public:
		::System::Collections::Generic::List_1<::DG::Tweening::DOTweenAnimation*>* anims; // 0x20
		::System::Boolean isPlay; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_DOTWEENANIMATION__CTOR_OFFSET))(this);
		}

		::System::Void Invok()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATECOMPONENT_DOTWEENANIMATION_INVOK_OFFSET))(this);
		}
	};
}
