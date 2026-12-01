#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EJAEHANNAKD.h"

#define EJAEHANNAKD_HLCBGAMOBKD_MHNEJELAIHL_OFFSET UNITYSDK_OFFSET(0x172F6C80)
#define EJAEHANNAKD_HLCBGAMOBKD__CTOR_OFFSET UNITYSDK_OFFSET(0x172F6C70)

inline static constexpr unsigned int EJAEHANNAKD_HLCBGAMOBKD_TypeDefinitionIndex = 40711;

class EJAEHANNAKD_HLCBGAMOBKD : public ::System::Object
{
public:
	::System::Single MIDONNFIHOK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAEHANNAKD_HLCBGAMOBKD__CTOR_OFFSET))(this);
	}

	::System::Void MHNEJELAIHL(::EJAEHANNAKD& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::EJAEHANNAKD&))((::PBYTE)hIl2Cpp + EJAEHANNAKD_HLCBGAMOBKD_MHNEJELAIHL_OFFSET))(this, PHHDCIKMJBO);
	}
};
