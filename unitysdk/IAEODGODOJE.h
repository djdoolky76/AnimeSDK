#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBDIALPFCCE.h"

#define IAEODGODOJE__CTOR_OFFSET UNITYSDK_OFFSET(0x178E83D0)

inline static constexpr unsigned int IAEODGODOJE_TypeDefinitionIndex = 58434;

class IAEODGODOJE : public ::OBDIALPFCCE
{
public:
	::System::Void _ctor(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IAEODGODOJE__CTOR_OFFSET))(this, IGDADEKCFMG);
	}
};
