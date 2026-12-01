#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define EICOKHNKDFE__CTOR_OFFSET UNITYSDK_OFFSET(0x162004D0)

inline static constexpr unsigned int EICOKHNKDFE_TypeDefinitionIndex = 93469;

class EICOKHNKDFE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EICOKHNKDFE__CTOR_OFFSET))(this);
	}
};
