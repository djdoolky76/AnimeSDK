#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CMPLPCFNEEN_IBKLAAJKOBO_OFFSET UNITYSDK_OFFSET(0x2150EDD0)

inline static constexpr unsigned int CMPLPCFNEEN_TypeDefinitionIndex = 29121;

class CMPLPCFNEEN : public ::System::Object
{
public:
	static ::System::UInt32 IBKLAAJKOBO(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + CMPLPCFNEEN_IBKLAAJKOBO_OFFSET))(HNKPIJBBEMN);
	}
};
