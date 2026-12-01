#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;

#define BBEENCBPNNH_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x179E6910)
#define BBEENCBPNNH_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x179E6880)
#define BBEENCBPNNH_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x179E6830)
#define BBEENCBPNNH__CTOR_OFFSET UNITYSDK_OFFSET(0x179E68C0)

inline static constexpr unsigned int BBEENCBPNNH_TypeDefinitionIndex = 94838;

class BBEENCBPNNH : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEENCBPNNH__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BBEENCBPNNH_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEENCBPNNH_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEENCBPNNH_ALPIPAKILLK_OFFSET))(this);
	}
};
