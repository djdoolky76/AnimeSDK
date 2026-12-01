#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEOBOLCGNJM.h"
#include "unitysdk/DMKACHMBEBE.h"

class MFMJJPPCBLI;
class NLILOJMJNIB;

#define MDNKEMHGPDB_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F7DF4F0)
#define MDNKEMHGPDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DF4E0)

inline static constexpr unsigned int MDNKEMHGPDB_TypeDefinitionIndex = 98144;

class MDNKEMHGPDB : public ::OEOBOLCGNJM
{
public:
	::System::Void _ctor(::DMKACHMBEBE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DMKACHMBEBE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MDNKEMHGPDB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::NLILOJMJNIB* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::NLILOJMJNIB*))((::PBYTE)hIl2Cpp + MDNKEMHGPDB_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
