#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define NBILPMEBGFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11EE0AC0)

inline static constexpr unsigned int NBILPMEBGFJ_TypeDefinitionIndex = 78587;

class NBILPMEBGFJ : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBILPMEBGFJ__CTOR_OFFSET))(this);
	}
};
