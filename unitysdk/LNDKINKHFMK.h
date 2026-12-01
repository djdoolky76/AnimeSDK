#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define LNDKINKHFMK_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x15A368B0)
#define LNDKINKHFMK__CTOR_OFFSET UNITYSDK_OFFSET(0x15A36900)

inline static constexpr unsigned int LNDKINKHFMK_TypeDefinitionIndex = 88902;

class LNDKINKHFMK : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNDKINKHFMK__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LNDKINKHFMK_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
