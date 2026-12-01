#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
class NEOKBPHJNII;

#define NEOKBPHJNII_FIMJLEMPPNB_DPDAGOAMGOG_OFFSET UNITYSDK_OFFSET(0xF076D10)
#define NEOKBPHJNII_FIMJLEMPPNB__CTOR_OFFSET UNITYSDK_OFFSET(0xF076D00)

inline static constexpr unsigned int NEOKBPHJNII_FIMJLEMPPNB_TypeDefinitionIndex = 45172;

class NEOKBPHJNII_FIMJLEMPPNB : public ::System::Object
{
public:
	::NEOKBPHJNII* FNBOEMNMCMG; // 0x10
	::System::Boolean FFNLFCPAIIP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEOKBPHJNII_FIMJLEMPPNB__CTOR_OFFSET))(this);
	}

	::System::Boolean DPDAGOAMGOG(::FNCAJPKKGHO* OPBIAFDEKEE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + NEOKBPHJNII_FIMJLEMPPNB_DPDAGOAMGOG_OFFSET))(this, OPBIAFDEKEE);
	}
};
