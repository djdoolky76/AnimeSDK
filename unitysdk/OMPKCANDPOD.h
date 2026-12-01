#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNEACCLACMH.h"
#include "unitysdk/LOBEPGDFLLE.h"

class EPFHLJDBCDJ;

#define OMPKCANDPOD_DBKCDFPAEBC_OFFSET UNITYSDK_OFFSET(0x116C7010)
#define OMPKCANDPOD_DFHFEHMMBMI_OFFSET UNITYSDK_OFFSET(0x116C7020)
#define OMPKCANDPOD_OGANANIMKGN_OFFSET UNITYSDK_OFFSET(0x116C6FF0)
#define OMPKCANDPOD_OOHFEJKHPCJ_OFFSET UNITYSDK_OFFSET(0x116C7000)
#define OMPKCANDPOD__CTOR_OFFSET UNITYSDK_OFFSET(0x116C6FE0)

inline static constexpr unsigned int OMPKCANDPOD_TypeDefinitionIndex = 73598;

class OMPKCANDPOD : public ::FNEACCLACMH
{
public:
	::System::Boolean _KNBBJNGDBDL_k__BackingField; // 0x20
	::System::Boolean _NACGGEMIHOJ_k__BackingField; // 0x21

	::System::Void _ctor(::LOBEPGDFLLE EDLHIBBHHIK, ::EPFHLJDBCDJ* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::LOBEPGDFLLE, ::EPFHLJDBCDJ*))((::PBYTE)hIl2Cpp + OMPKCANDPOD__CTOR_OFFSET))(this, EDLHIBBHHIK, PLKAKBPKNHA);
	}

	::System::Void OGANANIMKGN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OMPKCANDPOD_OGANANIMKGN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOHFEJKHPCJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OMPKCANDPOD_OOHFEJKHPCJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DBKCDFPAEBC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPKCANDPOD_DBKCDFPAEBC_OFFSET))(this);
	}

	::System::Boolean DFHFEHMMBMI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPKCANDPOD_DFHFEHMMBMI_OFFSET))(this);
	}
};
