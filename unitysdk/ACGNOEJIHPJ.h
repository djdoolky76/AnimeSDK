#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define ACGNOEJIHPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13A62690)

inline static constexpr unsigned int ACGNOEJIHPJ_TypeDefinitionIndex = 51330;

class ACGNOEJIHPJ : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGNOEJIHPJ__CTOR_OFFSET))(this);
	}
};
