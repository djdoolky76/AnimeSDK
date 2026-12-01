#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPNECJELCAD.h"
#include "unitysdk/CDEACNNICHN.h"

class MFMJJPPCBLI;

#define BOMCCLMAKMD__CTOR_OFFSET UNITYSDK_OFFSET(0x185FB520)

inline static constexpr unsigned int BOMCCLMAKMD_TypeDefinitionIndex = 11296;

class BOMCCLMAKMD : public ::IPNECJELCAD
{
public:
	::System::Void _ctor(::CDEACNNICHN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CDEACNNICHN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BOMCCLMAKMD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
