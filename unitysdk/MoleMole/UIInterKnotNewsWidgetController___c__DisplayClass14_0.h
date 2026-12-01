#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JKEFHPGAGLL;
namespace MoleMole { class UIInterKnotNewsWidgetController; }
namespace System { class String; }

#define MOLEMOLE_UIINTERKNOTNEWSWIDGETCONTROLLER___C__DISPLAYCLASS14_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19B4FA30)
#define MOLEMOLE_UIINTERKNOTNEWSWIDGETCONTROLLER___C__DISPLAYCLASS14_0__UPDATEGETBUTTON_B__0_OFFSET UNITYSDK_OFFSET(0x19B4FA40)
#define MOLEMOLE_UIINTERKNOTNEWSWIDGETCONTROLLER___C__DISPLAYCLASS14_0__UPDATEGETBUTTON_G__SETBTN_1_OFFSET UNITYSDK_OFFSET(0x19B4FC00)

namespace MoleMole
{
	inline static constexpr unsigned int UIInterKnotNewsWidgetController___c__DisplayClass14_0_TypeDefinitionIndex = 40223;

	class UIInterKnotNewsWidgetController___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::MoleMole::UIInterKnotNewsWidgetController* __4__this; // 0x10
		::JKEFHPGAGLL* template_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOTNEWSWIDGETCONTROLLER___C__DISPLAYCLASS14_0__CTOR_OFFSET))(this);
		}

		::System::Void _UpdateGetButton_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOTNEWSWIDGETCONTROLLER___C__DISPLAYCLASS14_0__UPDATEGETBUTTON_B__0_OFFSET))(this);
		}

		::System::Void _UpdateGetButton_g__SetBtn_1(::System::String* key, ::System::Boolean interactable, ::System::Boolean effectEnabled)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOTNEWSWIDGETCONTROLLER___C__DISPLAYCLASS14_0__UPDATEGETBUTTON_G__SETBTN_1_OFFSET))(this, key, interactable, effectEnabled);
		}
	};
}
