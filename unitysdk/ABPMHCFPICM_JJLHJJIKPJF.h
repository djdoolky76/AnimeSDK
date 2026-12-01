#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAGOEGAEGEK.h"
#include "unitysdk/System/Object.h"

class GBDJPGGKADL;
class LCNOKPIKJGM;

#define ABPMHCFPICM_JJLHJJIKPJF_ELMJDKMLJAP_OFFSET UNITYSDK_OFFSET(0x1B3807E0)
#define ABPMHCFPICM_JJLHJJIKPJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B3807D0)

inline static constexpr unsigned int ABPMHCFPICM_JJLHJJIKPJF_TypeDefinitionIndex = 48962;

class ABPMHCFPICM_JJLHJJIKPJF : public ::System::Object
{
public:
	::GBDJPGGKADL* OOJDOPIJGGD; // 0x10
	::HAGOEGAEGEK POLOAPDGDHM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABPMHCFPICM_JJLHJJIKPJF__CTOR_OFFSET))(this);
	}

	::System::Void ELMJDKMLJAP(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + ABPMHCFPICM_JJLHJJIKPJF_ELMJDKMLJAP_OFFSET))(this, JFOCNGJBBPF);
	}
};
