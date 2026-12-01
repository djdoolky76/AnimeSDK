#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJGBAHAMGBN.h"
#include "unitysdk/GCIOIEALHKK.h"

class MFMJJPPCBLI;

#define NMAEPMBEHAP_BGEKNIIPBAN_OFFSET UNITYSDK_OFFSET(0x1F14DE00)
#define NMAEPMBEHAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1F14DDF0)

inline static constexpr unsigned int NMAEPMBEHAP_TypeDefinitionIndex = 9897;

class NMAEPMBEHAP : public ::LJGBAHAMGBN
{
public:
	::System::Void _ctor(::GCIOIEALHKK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GCIOIEALHKK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NMAEPMBEHAP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean BGEKNIIPBAN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMAEPMBEHAP_BGEKNIIPBAN_OFFSET))(this);
	}
};
