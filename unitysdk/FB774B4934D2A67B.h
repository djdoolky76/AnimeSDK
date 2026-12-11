#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

#define FB774B4934D2A67B_EA6BA80C06C50214_OFFSET UNITYSDK_OFFSET(0xD01CC90)
#define FB774B4934D2A67B__CTOR_OFFSET UNITYSDK_OFFSET(0xD01CD30)

inline static constexpr unsigned int FB774B4934D2A67B_TypeDefinitionIndex = 1737;

class FB774B4934D2A67B : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB774B4934D2A67B__CTOR_OFFSET))(this);
	}

	::System::Boolean EA6BA80C06C50214()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FB774B4934D2A67B_EA6BA80C06C50214_OFFSET))(this);
	}
};
