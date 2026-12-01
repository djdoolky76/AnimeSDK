#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JDBHJMEHMAJ;
class UITraningModel;

#define MOLEMOLE_UIHANDBOOKTACTICSBOTTOMWIDGETCONTROLLER___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A73B410)
#define MOLEMOLE_UIHANDBOOKTACTICSBOTTOMWIDGETCONTROLLER___C__DISPLAYCLASS9_0__REFRESHVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x1A73B420)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookTacticsBottomWidgetController___c__DisplayClass9_0_TypeDefinitionIndex = 55384;

	class UIHandBookTacticsBottomWidgetController___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::UITraningModel* trainingModel; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKTACTICSBOTTOMWIDGETCONTROLLER___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _RefreshView_b__0(::JDBHJMEHMAJ* a, ::JDBHJMEHMAJ* b)
		{
			return ((::System::Int32(*)(::PVOID, ::JDBHJMEHMAJ*, ::JDBHJMEHMAJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKTACTICSBOTTOMWIDGETCONTROLLER___C__DISPLAYCLASS9_0__REFRESHVIEW_B__0_OFFSET))(this, a, b);
		}
	};
}
