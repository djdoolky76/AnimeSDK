#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDIHKEIOELP.h"
#include "unitysdk/MBMAKDKOJBM.h"

class MFMJJPPCBLI;

#define AMGGPEGKOFH_BFMCBIMDLJC_OFFSET UNITYSDK_OFFSET(0x185E8890)
#define AMGGPEGKOFH__CTOR_OFFSET UNITYSDK_OFFSET(0x185E8880)

inline static constexpr unsigned int AMGGPEGKOFH_TypeDefinitionIndex = 15284;

class AMGGPEGKOFH : public ::LDIHKEIOELP
{
public:
	::System::Void _ctor(::MBMAKDKOJBM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MBMAKDKOJBM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AMGGPEGKOFH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 BFMCBIMDLJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGGPEGKOFH_BFMCBIMDLJC_OFFSET))(this);
	}
};
