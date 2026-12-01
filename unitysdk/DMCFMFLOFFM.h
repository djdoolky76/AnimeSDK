#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDOIIOLPJBB.h"
#include "unitysdk/FNFAKHCIHKN.h"

class LOEIBOJMOKA;
class MFMJJPPCBLI;

#define DMCFMFLOFFM_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FC938F0)
#define DMCFMFLOFFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC938E0)

inline static constexpr unsigned int DMCFMFLOFFM_TypeDefinitionIndex = 97374;

class DMCFMFLOFFM : public ::LDOIIOLPJBB
{
public:
	::System::Void _ctor(::FNFAKHCIHKN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FNFAKHCIHKN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DMCFMFLOFFM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::LOEIBOJMOKA* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::LOEIBOJMOKA*))((::PBYTE)hIl2Cpp + DMCFMFLOFFM_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
