#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define INOGNHCJMFA__CTOR_OFFSET UNITYSDK_OFFSET(0x15619980)

inline static constexpr unsigned int INOGNHCJMFA_TypeDefinitionIndex = 83980;

class INOGNHCJMFA : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOGNHCJMFA__CTOR_OFFSET))(this);
	}
};
