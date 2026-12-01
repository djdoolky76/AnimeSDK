#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JFLALDKHDLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1625F300)

inline static constexpr unsigned int JFLALDKHDLC_TypeDefinitionIndex = 63698;

class JFLALDKHDLC : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLALDKHDLC__CTOR_OFFSET))(this);
	}
};
