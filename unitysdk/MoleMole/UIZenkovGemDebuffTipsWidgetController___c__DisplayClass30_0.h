#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovGemDebuffTipsWidgetController; }

#define MOLEMOLE_UIZENKOVGEMDEBUFFTIPSWIDGETCONTROLLER___C__DISPLAYCLASS30_0__CLOSETIP_B__0_OFFSET UNITYSDK_OFFSET(0x1A8BC190)
#define MOLEMOLE_UIZENKOVGEMDEBUFFTIPSWIDGETCONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A8BC180)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovGemDebuffTipsWidgetController___c__DisplayClass30_0_TypeDefinitionIndex = 57013;

	class UIZenkovGemDebuffTipsWidgetController___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovGemDebuffTipsWidgetController* __4__this; // 0x10
		::System::Int32 generation; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFTIPSWIDGETCONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET))(this);
		}

		::System::Void _CloseTip_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGEMDEBUFFTIPSWIDGETCONTROLLER___C__DISPLAYCLASS30_0__CLOSETIP_B__0_OFFSET))(this);
		}
	};
}
