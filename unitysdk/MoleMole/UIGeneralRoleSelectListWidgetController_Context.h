#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIAGIBGBIKO.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class BHNDDGJLEMK;
class JAGCIAAIABI;

#define MOLEMOLE_UIGENERALROLESELECTLISTWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x187E1C10)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralRoleSelectListWidgetController_Context_TypeDefinitionIndex = 95384;

	class UIGeneralRoleSelectListWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::BHNDDGJLEMK* TeamRowContext; // 0x28
		::JAGCIAAIABI* DataSource; // 0x30
		::System::Boolean ShowPreset; // 0x38
		::System::Boolean ShowBuddy; // 0x39
		::System::Boolean EnableSpecial; // 0x3A
		::System::Byte _padding0[0x1];
		::AIAGIBGBIKO InitialMode; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALROLESELECTLISTWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
