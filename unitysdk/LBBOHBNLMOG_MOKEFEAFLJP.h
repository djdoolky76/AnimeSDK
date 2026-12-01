#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LBBOHBNLMOG_MOKEFEAFLJP_ADHHFOOGKLH_OFFSET UNITYSDK_OFFSET(0x19758750)
#define LBBOHBNLMOG_MOKEFEAFLJP_CAJHEMPCPED_OFFSET UNITYSDK_OFFSET(0x197586F0)
#define LBBOHBNLMOG_MOKEFEAFLJP__CTOR_OFFSET UNITYSDK_OFFSET(0x197586E0)

inline static constexpr unsigned int LBBOHBNLMOG_MOKEFEAFLJP_TypeDefinitionIndex = 90403;

class LBBOHBNLMOG_MOKEFEAFLJP : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* GDNNCNNHOIB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBOHBNLMOG_MOKEFEAFLJP__CTOR_OFFSET))(this);
	}

	::System::Void CAJHEMPCPED(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LBBOHBNLMOG_MOKEFEAFLJP_CAJHEMPCPED_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void ADHHFOOGKLH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LBBOHBNLMOG_MOKEFEAFLJP_ADHHFOOGKLH_OFFSET))(this, CEJDBPLDPBK);
	}
};
