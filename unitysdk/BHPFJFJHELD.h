#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define BHPFJFJHELD_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x181935C0)
#define BHPFJFJHELD_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x18193530)
#define BHPFJFJHELD_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x181934E0)
#define BHPFJFJHELD__CTOR_OFFSET UNITYSDK_OFFSET(0x18193570)

inline static constexpr unsigned int BHPFJFJHELD_TypeDefinitionIndex = 59974;

class BHPFJFJHELD : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPFJFJHELD__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BHPFJFJHELD_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPFJFJHELD_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPFJFJHELD_ALPIPAKILLK_OFFSET))(this);
	}
};
