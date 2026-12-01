#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class IPCJCODBDHM;

#define PLAGJIIDDEN_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x14A99030)
#define PLAGJIIDDEN__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9B1B0)

inline static constexpr unsigned int PLAGJIIDDEN_TypeDefinitionIndex = 64427;

class PLAGJIIDDEN : public ::DPIOKDHLOJJ
{
public:
	::IPCJCODBDHM* INJNENEMHPA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLAGJIIDDEN__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + PLAGJIIDDEN_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}
};
