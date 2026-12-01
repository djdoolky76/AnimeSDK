#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BHIPJOBGIOK__CTOR_OFFSET UNITYSDK_OFFSET(0x126A9300)

inline static constexpr unsigned int BHIPJOBGIOK_TypeDefinitionIndex = 77310;

class BHIPJOBGIOK : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHIPJOBGIOK__CTOR_OFFSET))(this);
	}
};
