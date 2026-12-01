#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGIJBPEHCNN.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIEditBtnSmallWidgetController_Context; }

#define MOLEMOLE_UIPERSONALINFOEDITPOPWINDOWCONTROLLER___C__DISPLAYCLASS20_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1580A270)
#define MOLEMOLE_UIPERSONALINFOEDITPOPWINDOWCONTROLLER___C__DISPLAYCLASS20_0__RESETBTNBYTYPE_B__0_OFFSET UNITYSDK_OFFSET(0x1580A280)

namespace MoleMole
{
	inline static constexpr unsigned int UIPersonalInfoEditPopWindowController___c__DisplayClass20_0_TypeDefinitionIndex = 63071;

	class UIPersonalInfoEditPopWindowController___c__DisplayClass20_0 : public ::System::Object
	{
	public:
		::EGIJBPEHCNN type; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPERSONALINFOEDITPOPWINDOWCONTROLLER___C__DISPLAYCLASS20_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ResetBtnByType_b__0(::MoleMole::UIEditBtnSmallWidgetController_Context* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIEditBtnSmallWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPERSONALINFOEDITPOPWINDOWCONTROLLER___C__DISPLAYCLASS20_0__RESETBTNBYTYPE_B__0_OFFSET))(this, item);
		}
	};
}
