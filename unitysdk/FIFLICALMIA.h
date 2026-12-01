#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLPHLLFHCKE.h"
#include "unitysdk/MCLLFAFCBOK.h"

class ENDIOHELONN;
class MFMJJPPCBLI;

#define FIFLICALMIA_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E81D920)
#define FIFLICALMIA_MEKICKPAMCD_OFFSET UNITYSDK_OFFSET(0x1E81D8D0)
#define FIFLICALMIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E81D8C0)

inline static constexpr unsigned int FIFLICALMIA_TypeDefinitionIndex = 97193;

class FIFLICALMIA : public ::KLPHLLFHCKE
{
public:
	::System::Void _ctor(::MCLLFAFCBOK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MCLLFAFCBOK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FIFLICALMIA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 MEKICKPAMCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIFLICALMIA_MEKICKPAMCD_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH(::ENDIOHELONN* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::ENDIOHELONN*))((::PBYTE)hIl2Cpp + FIFLICALMIA_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
