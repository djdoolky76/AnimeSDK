#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

#define A57DD279CD4F53FF_EA6BA80C06C50214_OFFSET UNITYSDK_OFFSET(0x9EDDA80)
#define A57DD279CD4F53FF__CTOR_OFFSET UNITYSDK_OFFSET(0x9EDDB20)

inline static constexpr unsigned int A57DD279CD4F53FF_TypeDefinitionIndex = 23317;

class A57DD279CD4F53FF : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A57DD279CD4F53FF__CTOR_OFFSET))(this);
	}

	::System::Boolean EA6BA80C06C50214()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A57DD279CD4F53FF_EA6BA80C06C50214_OFFSET))(this);
	}
};
