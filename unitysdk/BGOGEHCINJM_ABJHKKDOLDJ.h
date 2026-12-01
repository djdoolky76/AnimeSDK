#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LGHKLCKIHKO;
class NAGDDKKNCPI;

#define BGOGEHCINJM_ABJHKKDOLDJ_HNDILOIAMBJ_OFFSET UNITYSDK_OFFSET(0x18191440)
#define BGOGEHCINJM_ABJHKKDOLDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18191430)

inline static constexpr unsigned int BGOGEHCINJM_ABJHKKDOLDJ_TypeDefinitionIndex = 62165;

class BGOGEHCINJM_ABJHKKDOLDJ : public ::System::Object
{
public:
	::LGHKLCKIHKO* PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOGEHCINJM_ABJHKKDOLDJ__CTOR_OFFSET))(this);
	}

	::System::Void HNDILOIAMBJ(::NAGDDKKNCPI* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::NAGDDKKNCPI*))((::PBYTE)hIl2Cpp + BGOGEHCINJM_ABJHKKDOLDJ_HNDILOIAMBJ_OFFSET))(this, FDFGJKEHCEN);
	}
};
