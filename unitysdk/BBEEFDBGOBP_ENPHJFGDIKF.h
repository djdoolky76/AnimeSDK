#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAAIINNMIHM_GCPIKIAMLOC.h"
#include "unitysdk/System/Object.h"

#define BBEEFDBGOBP_ENPHJFGDIKF_JACIBEDMOPI_OFFSET UNITYSDK_OFFSET(0x13AA6DA0)
#define BBEEFDBGOBP_ENPHJFGDIKF__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA6D90)

inline static constexpr unsigned int BBEEFDBGOBP_ENPHJFGDIKF_TypeDefinitionIndex = 68397;

class BBEEFDBGOBP_ENPHJFGDIKF : public ::System::Object
{
public:
	::PAAIINNMIHM_GCPIKIAMLOC PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEEFDBGOBP_ENPHJFGDIKF__CTOR_OFFSET))(this);
	}

	::System::Boolean JACIBEDMOPI(::PAAIINNMIHM_GCPIKIAMLOC NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::PAAIINNMIHM_GCPIKIAMLOC))((::PBYTE)hIl2Cpp + BBEEFDBGOBP_ENPHJFGDIKF_JACIBEDMOPI_OFFSET))(this, NLIGAOIEMNM);
	}
};
