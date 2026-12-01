#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENDALECDBKA.h"
#include "unitysdk/PPDOLPLHMCB.h"

#define FMNOIPDDLAH_LEBGCHDCIFG_OFFSET UNITYSDK_OFFSET(0x17BBC2D0)
#define FMNOIPDDLAH_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x17BBC2E0)
#define FMNOIPDDLAH__CTOR_OFFSET UNITYSDK_OFFSET(0x17BBC2C0)

inline static constexpr unsigned int FMNOIPDDLAH_TypeDefinitionIndex = 56588;

class FMNOIPDDLAH : public ::ENDALECDBKA
{
public:
	::PPDOLPLHMCB _EHGEJLLEMHO_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNOIPDDLAH__CTOR_OFFSET))(this);
	}

	::System::Void LEBGCHDCIFG(::PPDOLPLHMCB HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PPDOLPLHMCB))((::PBYTE)hIl2Cpp + FMNOIPDDLAH_LEBGCHDCIFG_OFFSET))(this, HNKPIJBBEMN);
	}

	::PPDOLPLHMCB NEJBIFPNGHM()
	{
		return ((::PPDOLPLHMCB(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNOIPDDLAH_NEJBIFPNGHM_OFFSET))(this);
	}
};
