#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JPPFJNJEDPG__CTOR_OFFSET UNITYSDK_OFFSET(0x17F0A7A0)

inline static constexpr unsigned int JPPFJNJEDPG_TypeDefinitionIndex = 94595;

class JPPFJNJEDPG : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPFJNJEDPG__CTOR_OFFSET))(this);
	}
};
