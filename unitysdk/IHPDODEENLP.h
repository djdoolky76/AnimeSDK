#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define IHPDODEENLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB35C40)

inline static constexpr unsigned int IHPDODEENLP_TypeDefinitionIndex = 95705;

class IHPDODEENLP : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPDODEENLP__CTOR_OFFSET))(this);
	}
};
