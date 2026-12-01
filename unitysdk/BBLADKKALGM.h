#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDEBLFKDOLO.h"
#include "unitysdk/CBIIMOJHGDJ.h"

class MFMJJPPCBLI;

#define BBLADKKALGM_DHLFKEJHECB_OFFSET UNITYSDK_OFFSET(0x1527E190)
#define BBLADKKALGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1527E180)

inline static constexpr unsigned int BBLADKKALGM_TypeDefinitionIndex = 17287;

class BBLADKKALGM : public ::LDEBLFKDOLO
{
public:
	::System::Void _ctor(::CBIIMOJHGDJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CBIIMOJHGDJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BBLADKKALGM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DHLFKEJHECB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBLADKKALGM_DHLFKEJHECB_OFFSET))(this);
	}
};
