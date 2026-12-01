#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBMJNBHDKKL.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IDOALOFCBFG;
class JGPIJHJNJDK;
class ONMGMMHACII;

#define MOLEMOLE_UIHOLLOWEVENTOPTIONSDIALOGCONTEXT_CONTAINSCHOICE_OFFSET UNITYSDK_OFFSET(0x1C22B810)
#define MOLEMOLE_UIHOLLOWEVENTOPTIONSDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C22BA20)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowEventOptionsDialogContext_TypeDefinitionIndex = 46548;

	class UIHollowEventOptionsDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::JGPIJHJNJDK* Config; // 0x28
		::IDOALOFCBFG* graph; // 0x30
		::ONMGMMHACII* ChoiceNode; // 0x38
		::HBMJNBHDKKL showMode; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWEVENTOPTIONSDIALOGCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Boolean ContainsChoice(::System::Int32 index)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWEVENTOPTIONSDIALOGCONTEXT_CONTAINSCHOICE_OFFSET))(this, index);
		}
	};
}
