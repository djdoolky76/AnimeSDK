#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class Tweener; }
namespace miHoYo::HYG::UI { class GridScrollerVerticalSpecial; }

#define MIHOYO_HYG_UI_GRIDSCROLLERVERTICALSPECIAL_EC42F862A14C93F2_E4CFB56439D6687B_OFFSET UNITYSDK_OFFSET(0x9E9BF40)
#define MIHOYO_HYG_UI_GRIDSCROLLERVERTICALSPECIAL_EC42F862A14C93F2__CTOR_OFFSET UNITYSDK_OFFSET(0x9E9A6B0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GridScrollerVerticalSpecial_EC42F862A14C93F2_TypeDefinitionIndex = 23235;

	class GridScrollerVerticalSpecial_EC42F862A14C93F2 : public ::System::Object
	{
	public:
		::miHoYo::HYG::UI::GridScrollerVerticalSpecial* BC616BB28EA26010; // 0x10
		::DG::Tweening::Tweener* F3A1BC604C016473; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERVERTICALSPECIAL_EC42F862A14C93F2__CTOR_OFFSET))(this);
		}

		::System::Void E4CFB56439D6687B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRIDSCROLLERVERTICALSPECIAL_EC42F862A14C93F2_E4CFB56439D6687B_OFFSET))(this);
		}
	};
}
