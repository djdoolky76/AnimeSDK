#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define BGMDICIDCCF_PANELDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABC270)

inline static constexpr unsigned int BGMDICIDCCF_PanelData_TypeDefinitionIndex = 43708;

class BGMDICIDCCF_PanelData : public ::MoleMole::UIControllerContextBase
{
public:
	::System::Int32 SelectId; // 0x28
	::System::Boolean IsOnlyOne; // 0x2C
	::System::Boolean IsSelectBuddy; // 0x2D
	::System::Byte _padding0[0x2];
	::System::Int32 NodeId; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMDICIDCCF_PANELDATA__CTOR_OFFSET))(this);
	}
};
