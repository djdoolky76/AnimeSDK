#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define CFLHMCMLHJK_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x15ABD870)
#define CFLHMCMLHJK_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x15ABD7E0)
#define CFLHMCMLHJK_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x15ABD790)
#define CFLHMCMLHJK__CTOR_OFFSET UNITYSDK_OFFSET(0x15ABD820)

inline static constexpr unsigned int CFLHMCMLHJK_TypeDefinitionIndex = 61271;

class CFLHMCMLHJK : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLHMCMLHJK__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + CFLHMCMLHJK_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLHMCMLHJK_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLHMCMLHJK_ALPIPAKILLK_OFFSET))(this);
	}
};
