#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PINACFOKLLB.h"
#include "unitysdk/GDOLIKKDNLH.h"

class FOIFCPEJFIL;
class MFMJJPPCBLI;

#define IJFIODDJGAH_HDHFJIAHNHN_OFFSET UNITYSDK_OFFSET(0x1E5CF670)
#define IJFIODDJGAH_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E5CF6C0)
#define IJFIODDJGAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5CF660)

inline static constexpr unsigned int IJFIODDJGAH_TypeDefinitionIndex = 97912;

class IJFIODDJGAH : public ::PINACFOKLLB
{
public:
	::System::Void _ctor(::GDOLIKKDNLH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GDOLIKKDNLH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IJFIODDJGAH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 HDHFJIAHNHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJFIODDJGAH_HDHFJIAHNHN_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH(::FOIFCPEJFIL* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::FOIFCPEJFIL*))((::PBYTE)hIl2Cpp + IJFIODDJGAH_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
