#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JLNADHKJDBG__CTOR_OFFSET UNITYSDK_OFFSET(0x16B595E0)

inline static constexpr unsigned int JLNADHKJDBG_TypeDefinitionIndex = 79505;

class JLNADHKJDBG : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLNADHKJDBG__CTOR_OFFSET))(this);
	}
};
