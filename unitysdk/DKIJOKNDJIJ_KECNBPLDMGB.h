#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AEHJHECAEKN;
class DKIJOKNDJIJ;

#define DKIJOKNDJIJ_KECNBPLDMGB_NJFDFKOOMON_OFFSET UNITYSDK_OFFSET(0x13272A10)
#define DKIJOKNDJIJ_KECNBPLDMGB__CTOR_OFFSET UNITYSDK_OFFSET(0x13272A00)

inline static constexpr unsigned int DKIJOKNDJIJ_KECNBPLDMGB_TypeDefinitionIndex = 57841;

class DKIJOKNDJIJ_KECNBPLDMGB : public ::System::Object
{
public:
	::AEHJHECAEKN* NLIGAOIEMNM; // 0x10
	::DKIJOKNDJIJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJOKNDJIJ_KECNBPLDMGB__CTOR_OFFSET))(this);
	}

	::System::Void NJFDFKOOMON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJOKNDJIJ_KECNBPLDMGB_NJFDFKOOMON_OFFSET))(this);
	}
};
