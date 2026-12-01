#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define LCEIHNANOHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC433E0)

inline static constexpr unsigned int LCEIHNANOHE_TypeDefinitionIndex = 98413;

class LCEIHNANOHE : public ::LNDMHMPEIBC
{
public:
	::System::UInt32 KNHCKLPPDGE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEIHNANOHE__CTOR_OFFSET))(this);
	}
};
