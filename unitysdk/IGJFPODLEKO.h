#pragma once
#include "unitysdk/unitysdk.h"

class MJLLIFEMGKI;

#define IGJFPODLEKO_CLENMCLNBLK_OFFSET UNITYSDK_OFFSET(0x166C1480)
#define IGJFPODLEKO_JLGLALGJCHK_OFFSET UNITYSDK_OFFSET(0x166C1460)
#define IGJFPODLEKO_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x166C13D0)
#define IGJFPODLEKO_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x166C1470)
#define IGJFPODLEKO__CTOR_OFFSET UNITYSDK_OFFSET(0x166C1420)

inline static constexpr unsigned int IGJFPODLEKO_TypeDefinitionIndex = 65655;

class IGJFPODLEKO
{
public:
	::MJLLIFEMGKI* _HPCGHLEFACM_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGJFPODLEKO__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGJFPODLEKO_ONRECYCLE_OFFSET))(this);
	}

	::System::Void JLGLALGJCHK(::MJLLIFEMGKI* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MJLLIFEMGKI*))((::PBYTE)hIl2Cpp + IGJFPODLEKO_JLGLALGJCHK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGJFPODLEKO_PKBFKEOLKMJ_OFFSET))(this);
	}

	::MJLLIFEMGKI* CLENMCLNBLK()
	{
		return ((::MJLLIFEMGKI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGJFPODLEKO_CLENMCLNBLK_OFFSET))(this);
	}
};
