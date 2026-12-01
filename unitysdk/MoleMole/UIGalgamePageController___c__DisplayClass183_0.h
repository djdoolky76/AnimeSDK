#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKBJHBKKNIB;
class KMDIOFCIJGN;
namespace MoleMole { class UIGalgamePageController; }

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS183_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1917DE70)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS183_0__GENERATEUIZOOMPLAYABLE_B__0_OFFSET UNITYSDK_OFFSET(0x1917DE80)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass183_0_TypeDefinitionIndex = 88776;

	class UIGalgamePageController___c__DisplayClass183_0 : public ::System::Object
	{
	public:
		::CKBJHBKKNIB* stageZoomInfo; // 0x10
		::MoleMole::UIGalgamePageController* __4__this; // 0x18
		::KMDIOFCIJGN* uizoomPlayItem; // 0x20
		::System::Int32 stageNodeIdx; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS183_0__CTOR_OFFSET))(this);
		}

		::System::Void _GenerateUIZoomPlayable_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS183_0__GENERATEUIZOOMPLAYABLE_B__0_OFFSET))(this);
		}
	};
}
