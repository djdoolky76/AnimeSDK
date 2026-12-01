#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/INDCJECKCNC.h"
#include "unitysdk/PJAPLGFKGCB.h"

class BFMBKPBNNDB;
class MFMJJPPCBLI;

#define LBGHBLFIBGD_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F8D62A0)
#define LBGHBLFIBGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D6290)

inline static constexpr unsigned int LBGHBLFIBGD_TypeDefinitionIndex = 97338;

class LBGHBLFIBGD : public ::INDCJECKCNC
{
public:
	::System::Void _ctor(::PJAPLGFKGCB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PJAPLGFKGCB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LBGHBLFIBGD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::BFMBKPBNNDB* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::BFMBKPBNNDB*))((::PBYTE)hIl2Cpp + LBGHBLFIBGD_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
