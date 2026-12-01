#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBPGLCOHOLE.h"
#include "unitysdk/KJPLNABPCIA.h"

class BGFHPKBIJGK;
class MFMJJPPCBLI;

#define EBKNHOCNEHA_BCMCECMBCDB_OFFSET UNITYSDK_OFFSET(0x1FC95B70)
#define EBKNHOCNEHA_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FC95BC0)
#define EBKNHOCNEHA__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC95B60)

inline static constexpr unsigned int EBKNHOCNEHA_TypeDefinitionIndex = 98075;

class EBKNHOCNEHA : public ::OBPGLCOHOLE
{
public:
	::System::Void _ctor(::KJPLNABPCIA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KJPLNABPCIA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EBKNHOCNEHA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 BCMCECMBCDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKNHOCNEHA_BCMCECMBCDB_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH(::BGFHPKBIJGK* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::BGFHPKBIJGK*))((::PBYTE)hIl2Cpp + EBKNHOCNEHA_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
