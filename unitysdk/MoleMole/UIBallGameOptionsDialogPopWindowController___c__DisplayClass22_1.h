#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLALFADNLLJ.h"
#include "unitysdk/System/Object.h"

class LFLBJEJPPMK;

#define MOLEMOLE_UIBALLGAMEOPTIONSDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS22_1__CTOR_OFFSET UNITYSDK_OFFSET(0x207B58E0)
#define MOLEMOLE_UIBALLGAMEOPTIONSDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS22_1__INITEVENT_B__2_OFFSET UNITYSDK_OFFSET(0x207B58F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameOptionsDialogPopWindowController___c__DisplayClass22_1_TypeDefinitionIndex = 98966;

	template <typename T>
	class UIBallGameOptionsDialogPopWindowController___c__DisplayClass22_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::DLALFADNLLJ option; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEOPTIONSDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS22_1__CTOR_OFFSET))(this);
		}

		::System::Void _InitEvent_b__2(::LFLBJEJPPMK* _view, ::System::Int32 newBulletID)
		{
			return ((::System::Void(*)(::PVOID, ::LFLBJEJPPMK*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEOPTIONSDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS22_1__INITEVENT_B__2_OFFSET))(this, _view, newBulletID);
		}
	};
}
