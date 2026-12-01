#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIStrategyGuideSkillLevelUpRecommendWidgetController; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define LHBOLMAMOPP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12E45AD0)
#define LHBOLMAMOPP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12E45A00)
#define LHBOLMAMOPP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12E45820)
#define LHBOLMAMOPP__CTOR_OFFSET UNITYSDK_OFFSET(0x12E45AC0)

inline static constexpr unsigned int LHBOLMAMOPP_TypeDefinitionIndex = 63262;

class LHBOLMAMOPP : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIStrategyGuideSkillLevelUpRecommendWidgetController*>* AADGLAPPOAO; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* HKCDGDENJPE; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28
	::UnityEngine::RectTransform* GBBMHLOOFBF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBOLMAMOPP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHBOLMAMOPP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHBOLMAMOPP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBOLMAMOPP_OOMHGIGLFKE_OFFSET))(this);
	}
};
