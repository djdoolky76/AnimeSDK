#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCDKDPFBJEG;
class LFIJFHHGIOD;

#define LFIJFHHGIOD_HGEKMBMMIBE_LDADDDNLAJF_OFFSET UNITYSDK_OFFSET(0x12E33460)
#define LFIJFHHGIOD_HGEKMBMMIBE_OCJCKDBCPEF_OFFSET UNITYSDK_OFFSET(0x12E334B0)
#define LFIJFHHGIOD_HGEKMBMMIBE_PJMJAKJLJEG_OFFSET UNITYSDK_OFFSET(0x12E33410)
#define LFIJFHHGIOD_HGEKMBMMIBE__CTOR_OFFSET UNITYSDK_OFFSET(0x12E33400)

inline static constexpr unsigned int LFIJFHHGIOD_HGEKMBMMIBE_TypeDefinitionIndex = 54424;

class LFIJFHHGIOD_HGEKMBMMIBE : public ::System::Object
{
public:
	::JCDKDPFBJEG* BEGHJKDINNO; // 0x10
	::LFIJFHHGIOD* FNBOEMNMCMG; // 0x18
	::System::Int32 KGOHOPMMKMD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJFHHGIOD_HGEKMBMMIBE__CTOR_OFFSET))(this);
	}

	::System::Void PJMJAKJLJEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJFHHGIOD_HGEKMBMMIBE_PJMJAKJLJEG_OFFSET))(this);
	}

	::System::Void LDADDDNLAJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJFHHGIOD_HGEKMBMMIBE_LDADDDNLAJF_OFFSET))(this);
	}

	::System::Void OCJCKDBCPEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJFHHGIOD_HGEKMBMMIBE_OCJCKDBCPEF_OFFSET))(this);
	}
};
