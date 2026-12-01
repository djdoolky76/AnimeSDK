#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class GridLayoutGroup; }

#define JKLENGCGEEL_NGDNGFCHCBG_DBNLHAHFNGB_OFFSET UNITYSDK_OFFSET(0x16293B50)
#define JKLENGCGEEL_NGDNGFCHCBG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16293B70)
#define JKLENGCGEEL_NGDNGFCHCBG_HONINNAEJCH_OFFSET UNITYSDK_OFFSET(0x16293B60)
#define JKLENGCGEEL_NGDNGFCHCBG_OIBMJPBOMHB_OFFSET UNITYSDK_OFFSET(0x16293C10)
#define JKLENGCGEEL_NGDNGFCHCBG_PFLOFBFIBCG_OFFSET UNITYSDK_OFFSET(0x16293C20)
#define JKLENGCGEEL_NGDNGFCHCBG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16293A90)
#define JKLENGCGEEL_NGDNGFCHCBG__CTOR_OFFSET UNITYSDK_OFFSET(0x16293B40)

inline static constexpr unsigned int JKLENGCGEEL_NGDNGFCHCBG_TypeDefinitionIndex = 93540;

class JKLENGCGEEL_NGDNGFCHCBG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::GridLayoutGroup* _JGAKLDGIELA_k__BackingField; // 0x18
	::UnityEngine::RectTransform* _MEEKIDHCKCC_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLENGCGEEL_NGDNGFCHCBG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKLENGCGEEL_NGDNGFCHCBG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::RectTransform* DBNLHAHFNGB()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLENGCGEEL_NGDNGFCHCBG_DBNLHAHFNGB_OFFSET))(this);
	}

	::System::Void HONINNAEJCH(::UnityEngine::UI::GridLayoutGroup* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::GridLayoutGroup*))((::PBYTE)hIl2Cpp + JKLENGCGEEL_NGDNGFCHCBG_HONINNAEJCH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKLENGCGEEL_NGDNGFCHCBG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OIBMJPBOMHB(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + JKLENGCGEEL_NGDNGFCHCBG_OIBMJPBOMHB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::GridLayoutGroup* PFLOFBFIBCG()
	{
		return ((::UnityEngine::UI::GridLayoutGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLENGCGEEL_NGDNGFCHCBG_PFLOFBFIBCG_OFFSET))(this);
	}
};
