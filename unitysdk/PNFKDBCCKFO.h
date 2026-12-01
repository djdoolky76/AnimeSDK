#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define PNFKDBCCKFO__CTOR_OFFSET UNITYSDK_OFFSET(0x131372A0)

inline static constexpr unsigned int PNFKDBCCKFO_TypeDefinitionIndex = 62003;

class PNFKDBCCKFO : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNFKDBCCKFO__CTOR_OFFSET))(this);
	}
};
