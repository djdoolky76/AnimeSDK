#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIJPJLILNFL.h"
#include "unitysdk/NFOJIBDDCDO.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LBPNNHLIAGO;

#define MAHGMJMMOIB_EANHKDHICFD_OFFSET UNITYSDK_OFFSET(0x156460A0)
#define MAHGMJMMOIB_IMCNKMJFFAG_OFFSET UNITYSDK_OFFSET(0x156460B0)
#define MAHGMJMMOIB__CTOR_OFFSET UNITYSDK_OFFSET(0x156460C0)

inline static constexpr unsigned int MAHGMJMMOIB_TypeDefinitionIndex = 44889;

class MAHGMJMMOIB : public ::NFOJIBDDCDO
{
public:
	::LBPNNHLIAGO* ANOMIDPKLHJ; // 0x28
	::UnityEngine::Vector3 EGFCOHNOFNP; // 0x30
	::FIJPJLILNFL _CMJLNIFIKEE_k__BackingField; // 0x3C
	::UnityEngine::Vector3 GDNFGAGOIDI; // 0x40
	::System::Single JHLGFDHLMDF; // 0x4C
	::UnityEngine::Vector3 ECDEFFNJPHB; // 0x50
	::System::Single CAHFOAGHNJF; // 0x5C
	::System::Boolean MFNGOAAOHLM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHGMJMMOIB__CTOR_OFFSET))(this);
	}

	::FIJPJLILNFL EANHKDHICFD()
	{
		return ((::FIJPJLILNFL(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHGMJMMOIB_EANHKDHICFD_OFFSET))(this);
	}

	::System::Void IMCNKMJFFAG(::FIJPJLILNFL HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FIJPJLILNFL))((::PBYTE)hIl2Cpp + MAHGMJMMOIB_IMCNKMJFFAG_OFFSET))(this, HNKPIJBBEMN);
	}
};
