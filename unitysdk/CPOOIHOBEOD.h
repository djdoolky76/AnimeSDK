#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMKNGLKPODI.h"
#include "unitysdk/JJGMDCEDFLE.h"

class ALPDCJBAPFB;
class MFMJJPPCBLI;

#define CPOOIHOBEOD_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E5C6950)
#define CPOOIHOBEOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C6940)

inline static constexpr unsigned int CPOOIHOBEOD_TypeDefinitionIndex = 98083;

class CPOOIHOBEOD : public ::MMKNGLKPODI
{
public:
	::System::Void _ctor(::JJGMDCEDFLE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JJGMDCEDFLE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CPOOIHOBEOD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::ALPDCJBAPFB* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::ALPDCJBAPFB*))((::PBYTE)hIl2Cpp + CPOOIHOBEOD_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
