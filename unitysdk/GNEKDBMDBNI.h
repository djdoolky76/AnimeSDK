#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHPOGBAJGHG.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define GNEKDBMDBNI__CTOR_OFFSET UNITYSDK_OFFSET(0x201D24E0)

inline static constexpr unsigned int GNEKDBMDBNI_TypeDefinitionIndex = 98290;

class GNEKDBMDBNI : public ::LNDMHMPEIBC
{
public:
	::LHPOGBAJGHG MEAFEOAPDPC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNEKDBMDBNI__CTOR_OFFSET))(this);
	}
};
