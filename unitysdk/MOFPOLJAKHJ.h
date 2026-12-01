#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MOFPOLJAKHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x132F1AE0)

inline static constexpr unsigned int MOFPOLJAKHJ_TypeDefinitionIndex = 84707;

class MOFPOLJAKHJ : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOFPOLJAKHJ__CTOR_OFFSET))(this);
	}
};
