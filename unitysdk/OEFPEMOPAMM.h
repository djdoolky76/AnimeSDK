#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CAKEDHLPINL.h"
#include "unitysdk/JIINGCKLHBI.h"

class MFMJJPPCBLI;

#define OEFPEMOPAMM_PPGEKOLOKLJ_OFFSET UNITYSDK_OFFSET(0x1EB3FA70)
#define OEFPEMOPAMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3FA60)

inline static constexpr unsigned int OEFPEMOPAMM_TypeDefinitionIndex = 11707;

class OEFPEMOPAMM : public ::CAKEDHLPINL
{
public:
	::System::Void _ctor(::JIINGCKLHBI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JIINGCKLHBI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OEFPEMOPAMM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean PPGEKOLOKLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEFPEMOPAMM_PPGEKOLOKLJ_OFFSET))(this);
	}
};
