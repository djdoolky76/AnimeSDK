#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JMKGGGJMFAE;
class PNHNOOMDHIM;

#define MOLEMOLE_UIRABSTARUPSKILLWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x182D8C00)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABStarUpSkillWidgetController_Context_TypeDefinitionIndex = 44557;

	class UIRABStarUpSkillWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::JMKGGGJMFAE* FactorData; // 0x28
		::PNHNOOMDHIM* SkillData; // 0x30
		::System::Boolean ShowTitle; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABSTARUPSKILLWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
