#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOFBHJFDJGP;
class LGHKLCKIHKO;

#define MELLGCADKED_AKMDAIPIKEA_HNDILOIAMBJ_OFFSET UNITYSDK_OFFSET(0x1B00D760)
#define MELLGCADKED_AKMDAIPIKEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B00D750)

inline static constexpr unsigned int MELLGCADKED_AKMDAIPIKEA_TypeDefinitionIndex = 82715;

class MELLGCADKED_AKMDAIPIKEA : public ::System::Object
{
public:
	::LGHKLCKIHKO* PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MELLGCADKED_AKMDAIPIKEA__CTOR_OFFSET))(this);
	}

	::System::Void HNDILOIAMBJ(::FOFBHJFDJGP* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::FOFBHJFDJGP*))((::PBYTE)hIl2Cpp + MELLGCADKED_AKMDAIPIKEA_HNDILOIAMBJ_OFFSET))(this, FDFGJKEHCEN);
	}
};
