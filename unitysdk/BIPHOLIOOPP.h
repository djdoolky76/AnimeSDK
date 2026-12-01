#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define BIPHOLIOOPP_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x1779D930)
#define BIPHOLIOOPP_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x1779D8A0)
#define BIPHOLIOOPP_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1779D850)
#define BIPHOLIOOPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1779D8E0)

inline static constexpr unsigned int BIPHOLIOOPP_TypeDefinitionIndex = 62103;

class BIPHOLIOOPP : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPHOLIOOPP__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BIPHOLIOOPP_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPHOLIOOPP_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPHOLIOOPP_ALPIPAKILLK_OFFSET))(this);
	}
};
