#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define LMHBHJNPIEK__CTOR_OFFSET UNITYSDK_OFFSET(0x168204D0)

inline static constexpr unsigned int LMHBHJNPIEK_TypeDefinitionIndex = 69753;

class LMHBHJNPIEK : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHBHJNPIEK__CTOR_OFFSET))(this);
	}
};
