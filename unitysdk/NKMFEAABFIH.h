#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define NKMFEAABFIH__CTOR_OFFSET UNITYSDK_OFFSET(0x15226140)

inline static constexpr unsigned int NKMFEAABFIH_TypeDefinitionIndex = 92564;

class NKMFEAABFIH : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKMFEAABFIH__CTOR_OFFSET))(this);
	}
};
