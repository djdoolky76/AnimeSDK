#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UICoopClueLevelThemeTabWidgetController_DataProxy; }

#define FDPMNBMDGNO_BBAHHCOBPAJ_MDOHKIOLDIJ_OFFSET UNITYSDK_OFFSET(0x19864DE0)
#define FDPMNBMDGNO_BBAHHCOBPAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19864DD0)

inline static constexpr unsigned int FDPMNBMDGNO_BBAHHCOBPAJ_TypeDefinitionIndex = 85148;

class FDPMNBMDGNO_BBAHHCOBPAJ : public ::System::Object
{
public:
	::MoleMole::UICoopClueLevelThemeTabWidgetController_DataProxy* PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPMNBMDGNO_BBAHHCOBPAJ__CTOR_OFFSET))(this);
	}

	::System::Boolean MDOHKIOLDIJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPMNBMDGNO_BBAHHCOBPAJ_MDOHKIOLDIJ_OFFSET))(this);
	}
};
