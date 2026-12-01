#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

class NPAKEPGOLHE;

#define CJCJMLNAAAF_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x167B9720)
#define CJCJMLNAAAF_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x167B97B0)
#define CJCJMLNAAAF_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x167B9630)
#define CJCJMLNAAAF__CTOR_OFFSET UNITYSDK_OFFSET(0x167B9710)

inline static constexpr unsigned int CJCJMLNAAAF_TypeDefinitionIndex = 83547;

class CJCJMLNAAAF : public ::FADAFPJNODO
{
public:
	::NPAKEPGOLHE* APPOLKHLHIC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJMLNAAAF__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJMLNAAAF_POLALEFBFPL_OFFSET))(this);
	}

	static ::CJCJMLNAAAF* FMPEKGHEDAM()
	{
		return ((::CJCJMLNAAAF*(*)())((::PBYTE)hIl2Cpp + CJCJMLNAAAF_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJMLNAAAF_PKBFKEOLKMJ_OFFSET))(this);
	}
};
