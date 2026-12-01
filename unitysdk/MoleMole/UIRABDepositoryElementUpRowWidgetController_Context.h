#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHPGLAEFHEO.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class AEBADJPENNG;

#define MOLEMOLE_UIRABDEPOSITORYELEMENTUPROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B98BCC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABDepositoryElementUpRowWidgetController_Context_TypeDefinitionIndex = 73575;

	class UIRABDepositoryElementUpRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::AEBADJPENNG* BuddyData; // 0x28
		::System::Int32 BeforeStar; // 0x30
		::KHPGLAEFHEO AttrId; // 0x34
		::System::Boolean Empty; // 0x38
		::System::Byte _padding0[0x3];
		::System::Int32 AfterStar; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDEPOSITORYELEMENTUPROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
