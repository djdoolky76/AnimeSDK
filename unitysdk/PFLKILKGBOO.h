#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPEFJHGLBHC.h"

#define PFLKILKGBOO_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x14C90BA0)
#define PFLKILKGBOO__CTOR_OFFSET UNITYSDK_OFFSET(0x14C90E70)

inline static constexpr unsigned int PFLKILKGBOO_TypeDefinitionIndex = 40696;

class PFLKILKGBOO : public ::HPEFJHGLBHC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFLKILKGBOO__CTOR_OFFSET))(this);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFLKILKGBOO_LGOECBNLPOP_OFFSET))(this);
	}
};
