#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerNetworkRoleFilterBase.h"

#define A7B3834D4C42B0DD_B831ADF12401D4B5_OFFSET UNITYSDK_OFFSET(0xD463650)
#define A7B3834D4C42B0DD__CTOR_OFFSET UNITYSDK_OFFSET(0xD463740)

inline static constexpr unsigned int A7B3834D4C42B0DD_TypeDefinitionIndex = 18548;

class A7B3834D4C42B0DD : public ::miHoYo::HYG::Tutorial::TutorialTriggerNetworkRoleFilterBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7B3834D4C42B0DD__CTOR_OFFSET))(this);
	}

	::System::Boolean B831ADF12401D4B5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A7B3834D4C42B0DD_B831ADF12401D4B5_OFFSET))(this);
	}
};
