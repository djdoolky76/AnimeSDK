#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define LEAIEDAHFCO__CTOR_OFFSET UNITYSDK_OFFSET(0x168065E0)

inline static constexpr unsigned int LEAIEDAHFCO_TypeDefinitionIndex = 48676;

class LEAIEDAHFCO : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAIEDAHFCO__CTOR_OFFSET))(this);
	}
};
