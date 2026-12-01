#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BILJPMOLDKJ.h"
#include "unitysdk/HNPPEJIMPJO.h"

class LFJAFOPGFFE;
class MFMJJPPCBLI;

#define LBNBFFFIALL_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E5D7550)
#define LBNBFFFIALL__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D7540)

inline static constexpr unsigned int LBNBFFFIALL_TypeDefinitionIndex = 97995;

class LBNBFFFIALL : public ::BILJPMOLDKJ
{
public:
	::System::Void _ctor(::HNPPEJIMPJO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HNPPEJIMPJO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LBNBFFFIALL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::LFJAFOPGFFE* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::LFJAFOPGFFE*))((::PBYTE)hIl2Cpp + LBNBFFFIALL_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
