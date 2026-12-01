#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define CKKJMPFBNLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1298B400)

inline static constexpr unsigned int CKKJMPFBNLN_TypeDefinitionIndex = 51954;

class CKKJMPFBNLN : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKJMPFBNLN__CTOR_OFFSET))(this);
	}
};
