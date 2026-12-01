#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class FJDHFOKIAAH;

#define MOLEMOLE_UIBALLGAMEOPTIONSWIDGET03WIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x207B60E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameOptionsWidget03WidgetController_Context_TypeDefinitionIndex = 98947;

	class UIBallGameOptionsWidget03WidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::FJDHFOKIAAH* world; // 0x28
		::System::Int32 Index; // 0x30
		::System::Int32 BulletID; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEOPTIONSWIDGET03WIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
