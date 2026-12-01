#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class DJFLDAODCKC;

#define MOLEMOLE_UIRIDUSGOTBOOPASSIVESKILLSIMPLEWIDGETCONTROLLERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A293B30)

namespace MoleMole
{
	inline static constexpr unsigned int UIRidusGotBooPassiveSkillSimpleWidgetControllerContext_TypeDefinitionIndex = 83738;

	class UIRidusGotBooPassiveSkillSimpleWidgetControllerContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::DJFLDAODCKC* template_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOPASSIVESKILLSIMPLEWIDGETCONTROLLERCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
