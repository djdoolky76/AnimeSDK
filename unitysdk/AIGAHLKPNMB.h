#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EACCBGCMCJP.h"
#include "unitysdk/System/Object.h"

#define AIGAHLKPNMB_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1ECA6DA0)

inline static constexpr unsigned int AIGAHLKPNMB_TypeDefinitionIndex = 97618;

class AIGAHLKPNMB : public ::System::Object
{
public:
	static ::System::Boolean CHJNLPFIIMA(::System::Int32 NFPNKMPCNCH, ::EACCBGCMCJP CDBBHCDIIOA, ::System::Int32 FKILEPPNPHA)
	{
		return ((::System::Boolean(*)(::System::Int32, ::EACCBGCMCJP, ::System::Int32))((::PBYTE)hIl2Cpp + AIGAHLKPNMB_CHJNLPFIIMA_OFFSET))(NFPNKMPCNCH, CDBBHCDIIOA, FKILEPPNPHA);
	}
};
