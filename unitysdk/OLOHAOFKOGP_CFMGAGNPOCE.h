#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIIncomeNumWidgetController; }

#define OLOHAOFKOGP_CFMGAGNPOCE_OAAPMBDCBLC_OFFSET UNITYSDK_OFFSET(0x116C39D0)
#define OLOHAOFKOGP_CFMGAGNPOCE__CTOR_OFFSET UNITYSDK_OFFSET(0x116C39C0)

inline static constexpr unsigned int OLOHAOFKOGP_CFMGAGNPOCE_TypeDefinitionIndex = 85998;

class OLOHAOFKOGP_CFMGAGNPOCE : public ::System::Object
{
public:
	::MoleMole::UIIncomeNumWidgetController* FJNLNDEEKAI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOHAOFKOGP_CFMGAGNPOCE__CTOR_OFFSET))(this);
	}

	::System::Void OAAPMBDCBLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOHAOFKOGP_CFMGAGNPOCE_OAAPMBDCBLC_OFFSET))(this);
	}
};
