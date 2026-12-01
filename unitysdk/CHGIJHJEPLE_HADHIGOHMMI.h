#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADHJGJCBMPF;
namespace System { class Action; }

#define CHGIJHJEPLE_HADHIGOHMMI_PPCBBKGANAP_OFFSET UNITYSDK_OFFSET(0x1837C080)
#define CHGIJHJEPLE_HADHIGOHMMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1837C070)

inline static constexpr unsigned int CHGIJHJEPLE_HADHIGOHMMI_TypeDefinitionIndex = 58198;

class CHGIJHJEPLE_HADHIGOHMMI : public ::System::Object
{
public:
	::System::Action* PFMDDKMKGOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_HADHIGOHMMI__CTOR_OFFSET))(this);
	}

	::System::Void PPCBBKGANAP(::ADHJGJCBMPF* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::ADHJGJCBMPF*))((::PBYTE)hIl2Cpp + CHGIJHJEPLE_HADHIGOHMMI_PPCBBKGANAP_OFFSET))(this, FNBDDGINFIM);
	}
};
