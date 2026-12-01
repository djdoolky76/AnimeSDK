#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JGEAOELGJFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C916310)

inline static constexpr unsigned int JGEAOELGJFA_TypeDefinitionIndex = 57980;

class JGEAOELGJFA : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEAOELGJFA__CTOR_OFFSET))(this);
	}
};
