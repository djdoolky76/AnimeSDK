#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;

#define MOLEMOLE_UIBRANCHRELCICOLLECTWIDGETCONTROLLER___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1945B840)
#define MOLEMOLE_UIBRANCHRELCICOLLECTWIDGETCONTROLLER___C__DISPLAYCLASS7_0__MATCHFUNCCOLLECTED_B__0_OFFSET UNITYSDK_OFFSET(0x1945B850)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchRelciCollectWidgetController___c__DisplayClass7_0_TypeDefinitionIndex = 91665;

	class UIBranchRelciCollectWidgetController___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::LLCDNGJDBDO* arg1; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHRELCICOLLECTWIDGETCONTROLLER___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _MatchFuncCollected_b__0(::LLCDNGJDBDO* relic)
		{
			return ((::System::Boolean(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHRELCICOLLECTWIDGETCONTROLLER___C__DISPLAYCLASS7_0__MATCHFUNCCOLLECTED_B__0_OFFSET))(this, relic);
		}
	};
}
