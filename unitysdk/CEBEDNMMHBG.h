#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class ONKEEMDPKMN;

#define CEBEDNMMHBG_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x180067A0)
#define CEBEDNMMHBG_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x18006710)
#define CEBEDNMMHBG_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x18006680)
#define CEBEDNMMHBG__CTOR_OFFSET UNITYSDK_OFFSET(0x18006750)

inline static constexpr unsigned int CEBEDNMMHBG_TypeDefinitionIndex = 74092;

class CEBEDNMMHBG : public ::DPIOKDHLOJJ
{
public:
	::ONKEEMDPKMN* HNHKODFMEEG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBEDNMMHBG__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + CEBEDNMMHBG_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBEDNMMHBG_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBEDNMMHBG_ALPIPAKILLK_OFFSET))(this);
	}
};
