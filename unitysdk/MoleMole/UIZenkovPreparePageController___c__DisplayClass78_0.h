#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovPreparePageController; }

#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS78_0__CONTINUEPREPAREPOPUPSEQUENCE_B__0_OFFSET UNITYSDK_OFFSET(0x15F7C870)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS78_0__CTOR_OFFSET UNITYSDK_OFFSET(0x15F7C860)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPreparePageController___c__DisplayClass78_0_TypeDefinitionIndex = 93536;

	class UIZenkovPreparePageController___c__DisplayClass78_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovPreparePageController* __4__this; // 0x10
		::System::Boolean finished; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 generation; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS78_0__CTOR_OFFSET))(this);
		}

		::System::Void _ContinuePreparePopupSequence_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS78_0__CONTINUEPREPAREPOPUPSEQUENCE_B__0_OFFSET))(this);
		}
	};
}
