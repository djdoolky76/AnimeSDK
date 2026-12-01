#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BFEAFCJHJBA__CTOR_OFFSET UNITYSDK_OFFSET(0x151B1010)

inline static constexpr unsigned int BFEAFCJHJBA_TypeDefinitionIndex = 78762;

class BFEAFCJHJBA : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEAFCJHJBA__CTOR_OFFSET))(this);
	}
};
