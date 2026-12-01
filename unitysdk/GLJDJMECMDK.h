#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKKDKLOBBKO.h"
#include "unitysdk/IMBOEPHCGBA.h"

class CCBFNMNGLNI;
class MFMJJPPCBLI;

#define GLJDJMECMDK_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F9FF8D0)
#define GLJDJMECMDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9FF8C0)

inline static constexpr unsigned int GLJDJMECMDK_TypeDefinitionIndex = 97855;

class GLJDJMECMDK : public ::LKKDKLOBBKO
{
public:
	::System::Void _ctor(::IMBOEPHCGBA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IMBOEPHCGBA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GLJDJMECMDK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::CCBFNMNGLNI* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::CCBFNMNGLNI*))((::PBYTE)hIl2Cpp + GLJDJMECMDK_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
