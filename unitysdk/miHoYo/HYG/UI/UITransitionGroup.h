#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_UI_UITRANSITIONGROUP_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0xCF5B050)
#define MIHOYO_HYG_UI_UITRANSITIONGROUP_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xCF5B280)
#define MIHOYO_HYG_UI_UITRANSITIONGROUP_SETSELECT_OFFSET UNITYSDK_OFFSET(0xCF5B160)
#define MIHOYO_HYG_UI_UITRANSITIONGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xCF5B270)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UITransitionGroup_TypeDefinitionIndex = 16891;

	class UITransitionGroup
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONGROUP__CTOR_OFFSET))(this);
		}

		::System::Void DoStateTransition(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONGROUP_DOSTATETRANSITION_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void SetSelect(::System::Boolean E7AA0186840D805A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONGROUP_SETSELECT_OFFSET))(this, E7AA0186840D805A);
		}

		::System::Void ResetState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONGROUP_RESETSTATE_OFFSET))(this);
		}
	};
}
