#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BILPAGINECA__CTOR_OFFSET UNITYSDK_OFFSET(0x14014DA0)

inline static constexpr unsigned int BILPAGINECA_TypeDefinitionIndex = 82774;

class BILPAGINECA : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BILPAGINECA__CTOR_OFFSET))(this);
	}
};
