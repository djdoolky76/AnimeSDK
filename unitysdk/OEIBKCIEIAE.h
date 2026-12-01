#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define OEIBKCIEIAE__CTOR_OFFSET UNITYSDK_OFFSET(0x15DE2530)

inline static constexpr unsigned int OEIBKCIEIAE_TypeDefinitionIndex = 67712;

class OEIBKCIEIAE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEIBKCIEIAE__CTOR_OFFSET))(this);
	}
};
