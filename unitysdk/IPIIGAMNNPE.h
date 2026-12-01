#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define IPIIGAMNNPE__CTOR_OFFSET UNITYSDK_OFFSET(0x16702350)

inline static constexpr unsigned int IPIIGAMNNPE_TypeDefinitionIndex = 42081;

class IPIIGAMNNPE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIIGAMNNPE__CTOR_OFFSET))(this);
	}
};
