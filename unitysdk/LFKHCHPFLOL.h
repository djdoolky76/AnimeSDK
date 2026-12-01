#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class MEFCDABBEHB;
namespace UnityEngine { class RectTransform; }

#define LFKHCHPFLOL_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x16812260)
#define LFKHCHPFLOL_CFFHIMNCBMO_OFFSET UNITYSDK_OFFSET(0x168120A0)
#define LFKHCHPFLOL_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x168120E0)
#define LFKHCHPFLOL_MGIHKDMOINH_OFFSET UNITYSDK_OFFSET(0x16812170)
#define LFKHCHPFLOL_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x168121D0)
#define LFKHCHPFLOL_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x16811FF0)
#define LFKHCHPFLOL__CTOR_OFFSET UNITYSDK_OFFSET(0x16812120)

inline static constexpr unsigned int LFKHCHPFLOL_TypeDefinitionIndex = 64955;

class LFKHCHPFLOL : public ::DPIOKDHLOJJ
{
public:
	::MEFCDABBEHB* HCHKOANAFDP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKHCHPFLOL__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LFKHCHPFLOL_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CFFHIMNCBMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKHCHPFLOL_CFFHIMNCBMO_OFFSET))(this);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKHCHPFLOL_LCJGPMGJBCO_OFFSET))(this);
	}

	::UnityEngine::RectTransform* MGIHKDMOINH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKHCHPFLOL_MGIHKDMOINH_OFFSET))(this);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKHCHPFLOL_NPMKKNOLEGM_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKHCHPFLOL_ALPIPAKILLK_OFFSET))(this);
	}
};
