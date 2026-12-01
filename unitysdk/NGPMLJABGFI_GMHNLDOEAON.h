#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AOBJNDDPNHD.h"

namespace System { class String; }

#define NGPMLJABGFI_GMHNLDOEAON_MILDEFJFGAJ_OFFSET UNITYSDK_OFFSET(0x11EEC650)
#define NGPMLJABGFI_GMHNLDOEAON__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEC640)

inline static constexpr unsigned int NGPMLJABGFI_GMHNLDOEAON_TypeDefinitionIndex = 81996;

class NGPMLJABGFI_GMHNLDOEAON : public ::System::Object
{
public:
	::System::String* GDNBCIDDGGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGPMLJABGFI_GMHNLDOEAON__CTOR_OFFSET))(this);
	}

	::System::Boolean MILDEFJFGAJ(::AOBJNDDPNHD NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::AOBJNDDPNHD))((::PBYTE)hIl2Cpp + NGPMLJABGFI_GMHNLDOEAON_MILDEFJFGAJ_OFFSET))(this, NLIGAOIEMNM);
	}
};
