#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBGIFKLFDBG.h"
#include "unitysdk/GMCAKEGKJOM.h"

namespace System { class String; }

#define FICHNAHAGNC__CTOR_OFFSET UNITYSDK_OFFSET(0x19877BD0)

inline static constexpr unsigned int FICHNAHAGNC_TypeDefinitionIndex = 63119;

class FICHNAHAGNC : public ::GMCAKEGKJOM
{
public:
	::System::Void _ctor(::DBGIFKLFDBG EDLHIBBHHIK, ::System::String* JOOMHJPGKOD, ::System::String* AGKLFNLOCHN)
	{
		return ((::System::Void(*)(::PVOID, ::DBGIFKLFDBG, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FICHNAHAGNC__CTOR_OFFSET))(this, EDLHIBBHHIK, JOOMHJPGKOD, AGKLFNLOCHN);
	}
};
