#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define OKJOOAAJJBP__CTOR_OFFSET UNITYSDK_OFFSET(0x14154CD0)

inline static constexpr unsigned int OKJOOAAJJBP_TypeDefinitionIndex = 85722;

class OKJOOAAJJBP : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKJOOAAJJBP__CTOR_OFFSET))(this);
	}
};
