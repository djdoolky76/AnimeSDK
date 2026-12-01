#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define FIHJCFEKMDF__CTOR_OFFSET UNITYSDK_OFFSET(0x1386A8C0)

inline static constexpr unsigned int FIHJCFEKMDF_TypeDefinitionIndex = 56665;

class FIHJCFEKMDF : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIHJCFEKMDF__CTOR_OFFSET))(this);
	}
};
