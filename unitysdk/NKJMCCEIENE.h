#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define NKJMCCEIENE_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x132CE0B0)
#define NKJMCCEIENE_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x132CE020)
#define NKJMCCEIENE_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x132CDFD0)
#define NKJMCCEIENE__CTOR_OFFSET UNITYSDK_OFFSET(0x132CE060)

inline static constexpr unsigned int NKJMCCEIENE_TypeDefinitionIndex = 70688;

class NKJMCCEIENE : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJMCCEIENE__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + NKJMCCEIENE_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJMCCEIENE_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJMCCEIENE_ALPIPAKILLK_OFFSET))(this);
	}
};
