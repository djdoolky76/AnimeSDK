#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIGeneralNumTabBtnWidgetController_GeneralNumTabBtnData.h"

#define ECGKBFKDKFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC67B70)

inline static constexpr unsigned int ECGKBFKDKFD_TypeDefinitionIndex = 60370;

class ECGKBFKDKFD : public ::MoleMole::UIGeneralNumTabBtnWidgetController_GeneralNumTabBtnData
{
public:
	::System::Int32 HLOCLNCMEAG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGKBFKDKFD__CTOR_OFFSET))(this);
	}
};
