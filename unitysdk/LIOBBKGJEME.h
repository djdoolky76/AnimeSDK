#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define LIOBBKGJEME__CTOR_OFFSET UNITYSDK_OFFSET(0x135F8390)

inline static constexpr unsigned int LIOBBKGJEME_TypeDefinitionIndex = 75789;

class LIOBBKGJEME : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIOBBKGJEME__CTOR_OFFSET))(this);
	}
};
