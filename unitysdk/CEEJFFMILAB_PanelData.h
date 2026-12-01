#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define CEEJFFMILAB_PANELDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x18006B40)

inline static constexpr unsigned int CEEJFFMILAB_PanelData_TypeDefinitionIndex = 61713;

class CEEJFFMILAB_PanelData : public ::MoleMole::UIControllerContextBase
{
public:
	::System::Int32 NodeId; // 0x28
	::System::Int32 SelectId; // 0x2C
	::System::Boolean IsOnlyOne; // 0x30
	::System::Boolean IsSelectBuddy; // 0x31

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEJFFMILAB_PANELDATA__CTOR_OFFSET))(this);
	}
};
