#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GNMMHEGMAFI;

#define GNMMHEGMAFI_NMAPDOBPPNA_FLJGNNLPMAC_OFFSET UNITYSDK_OFFSET(0x17E1E690)
#define GNMMHEGMAFI_NMAPDOBPPNA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E1E680)

inline static constexpr unsigned int GNMMHEGMAFI_NMAPDOBPPNA_TypeDefinitionIndex = 82689;

class GNMMHEGMAFI_NMAPDOBPPNA : public ::System::Object
{
public:
	::GNMMHEGMAFI* FNBOEMNMCMG; // 0x10
	::System::Int32 IGDADEKCFMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNMMHEGMAFI_NMAPDOBPPNA__CTOR_OFFSET))(this);
	}

	::System::Void FLJGNNLPMAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNMMHEGMAFI_NMAPDOBPPNA_FLJGNNLPMAC_OFFSET))(this);
	}
};
