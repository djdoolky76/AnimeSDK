#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class CGOMPHIJACI;
class HMFKLNIKKFM;
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define DILNBKKKHJH_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x19A1CB80)
#define DILNBKKKHJH_CFFHIMNCBMO_OFFSET UNITYSDK_OFFSET(0x19A1C960)
#define DILNBKKKHJH_GPPIINDBLAJ_OFFSET UNITYSDK_OFFSET(0x19A1CB20)
#define DILNBKKKHJH_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x19A1CAC0)
#define DILNBKKKHJH_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x19A1C9A0)
#define DILNBKKKHJH_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x19A1CA30)
#define DILNBKKKHJH_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x19A1C8B0)
#define DILNBKKKHJH__CTOR_OFFSET UNITYSDK_OFFSET(0x19A1C9E0)

inline static constexpr unsigned int DILNBKKKHJH_TypeDefinitionIndex = 91720;

class DILNBKKKHJH : public ::DPIOKDHLOJJ
{
public:
	::CGOMPHIJACI* HCHKOANAFDP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DILNBKKKHJH__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + DILNBKKKHJH_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CFFHIMNCBMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DILNBKKKHJH_CFFHIMNCBMO_OFFSET))(this);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DILNBKKKHJH_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DILNBKKKHJH_NPMKKNOLEGM_OFFSET))(this);
	}

	::UnityEngine::RectTransform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + DILNBKKKHJH_IKEEEOJDOLH_OFFSET))(this);
	}

	::UnityEngine::CanvasGroup* GPPIINDBLAJ()
	{
		return ((::UnityEngine::CanvasGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + DILNBKKKHJH_GPPIINDBLAJ_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DILNBKKKHJH_ALPIPAKILLK_OFFSET))(this);
	}
};
