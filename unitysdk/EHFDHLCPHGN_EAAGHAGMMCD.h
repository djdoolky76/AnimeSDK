#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }

#define EHFDHLCPHGN_EAAGHAGMMCD_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x1556F380)
#define EHFDHLCPHGN_EAAGHAGMMCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1556F3B0)
#define EHFDHLCPHGN_EAAGHAGMMCD_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x1556F390)
#define EHFDHLCPHGN_EAAGHAGMMCD_LICAHNNDBPA_OFFSET UNITYSDK_OFFSET(0x1556F3A0)
#define EHFDHLCPHGN_EAAGHAGMMCD_OFHFLBEBFJG_OFFSET UNITYSDK_OFFSET(0x1556F370)
#define EHFDHLCPHGN_EAAGHAGMMCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1556F2B0)
#define EHFDHLCPHGN_EAAGHAGMMCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1556F360)

inline static constexpr unsigned int EHFDHLCPHGN_EAAGHAGMMCD_TypeDefinitionIndex = 54139;

class EHFDHLCPHGN_EAAGHAGMMCD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* _OFGPJEKADJN_k__BackingField; // 0x18
	::UnityEngine::RectTransform* _MHOMANLNELJ_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFDHLCPHGN_EAAGHAGMMCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHFDHLCPHGN_EAAGHAGMMCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::RectTransform* OFHFLBEBFJG()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFDHLCPHGN_EAAGHAGMMCD_OFHFLBEBFJG_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::Animation* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + EHFDHLCPHGN_EAAGHAGMMCD_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Animation* IKEEEOJDOLH()
	{
		return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFDHLCPHGN_EAAGHAGMMCD_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void LICAHNNDBPA(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + EHFDHLCPHGN_EAAGHAGMMCD_LICAHNNDBPA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHFDHLCPHGN_EAAGHAGMMCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
