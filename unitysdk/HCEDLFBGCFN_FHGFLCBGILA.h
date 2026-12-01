#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCEDLFBGCFN_KOBNGPJOKFK;

#define HCEDLFBGCFN_FHGFLCBGILA_BKKDJBHCFEE_OFFSET UNITYSDK_OFFSET(0x1461AA50)
#define HCEDLFBGCFN_FHGFLCBGILA__CTOR_OFFSET UNITYSDK_OFFSET(0x1461AA40)

inline static constexpr unsigned int HCEDLFBGCFN_FHGFLCBGILA_TypeDefinitionIndex = 71341;

class HCEDLFBGCFN_FHGFLCBGILA : public ::System::Object
{
public:
	::HCEDLFBGCFN_KOBNGPJOKFK* JOKIHLJDNPP; // 0x10
	::System::Int32 DJMAIHMFDEM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEDLFBGCFN_FHGFLCBGILA__CTOR_OFFSET))(this);
	}

	::System::Void BKKDJBHCFEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEDLFBGCFN_FHGFLCBGILA_BKKDJBHCFEE_OFFSET))(this);
	}
};
