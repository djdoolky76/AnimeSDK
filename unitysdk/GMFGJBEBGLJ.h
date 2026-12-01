#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGNIBNCIHDC.h"

class LNMGBEGAGAJ;

#define GMFGJBEBGLJ_AOBILAIFNJM_OFFSET UNITYSDK_OFFSET(0x1A3D2A70)
#define GMFGJBEBGLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3D2A60)

inline static constexpr unsigned int GMFGJBEBGLJ_TypeDefinitionIndex = 59796;

class GMFGJBEBGLJ : public ::HGNIBNCIHDC
{
public:
	::LNMGBEGAGAJ* _LJJNAEOPGJK_k__BackingField; // 0x10

	::System::Void _ctor(::LNMGBEGAGAJ* LFCFDPPIMNC)
	{
		return ((::System::Void(*)(::PVOID, ::LNMGBEGAGAJ*))((::PBYTE)hIl2Cpp + GMFGJBEBGLJ__CTOR_OFFSET))(this, LFCFDPPIMNC);
	}

	::LNMGBEGAGAJ* AOBILAIFNJM()
	{
		return ((::LNMGBEGAGAJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMFGJBEBGLJ_AOBILAIFNJM_OFFSET))(this);
	}
};
