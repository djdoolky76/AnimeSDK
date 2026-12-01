#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OEBIKIALIOA;

#define CFCALOHEPKE_OAGHNNGALBN_OFFSET UNITYSDK_OFFSET(0x12C26BA0)
#define CFCALOHEPKE__CTOR_OFFSET UNITYSDK_OFFSET(0x12C26C00)

inline static constexpr unsigned int CFCALOHEPKE_TypeDefinitionIndex = 78439;

class CFCALOHEPKE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCALOHEPKE__CTOR_OFFSET))(this);
	}

	::System::Void OAGHNNGALBN(::OEBIKIALIOA* PMMLDHNKKOD)
	{
		return ((::System::Void(*)(::PVOID, ::OEBIKIALIOA*))((::PBYTE)hIl2Cpp + CFCALOHEPKE_OAGHNNGALBN_OFFSET))(this, PMMLDHNKKOD);
	}
};
