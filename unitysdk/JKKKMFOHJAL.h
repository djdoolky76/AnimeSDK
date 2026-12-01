#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JKKKMFOHJAL__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE36B0)

inline static constexpr unsigned int JKKKMFOHJAL_TypeDefinitionIndex = 65619;

class JKKKMFOHJAL : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKKMFOHJAL__CTOR_OFFSET))(this);
	}
};
