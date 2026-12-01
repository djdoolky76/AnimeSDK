#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_UISCARYNIGHTINLEVELBUFFROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A202BA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIScaryNightInLevelBuffRowWidgetController_Context_TypeDefinitionIndex = 44210;

	class UIScaryNightInLevelBuffRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MoleMole::Battle::Entity* TargetEntity; // 0x28
		::BOJAPGEJOHM AttributeName; // 0x30
		::System::Int32 ScaryNightCharBuffId; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTINLEVELBUFFROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
