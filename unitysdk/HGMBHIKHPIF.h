#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define HGMBHIKHPIF__CTOR_OFFSET UNITYSDK_OFFSET(0x19CD26D0)

inline static constexpr unsigned int HGMBHIKHPIF_TypeDefinitionIndex = 90646;

class HGMBHIKHPIF : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBHIKHPIF__CTOR_OFFSET))(this);
	}
};
