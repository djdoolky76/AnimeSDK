#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define BFHAMAGHOPA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14002B40)
#define BFHAMAGHOPA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14002A30)
#define BFHAMAGHOPA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14002810)
#define BFHAMAGHOPA__CTOR_OFFSET UNITYSDK_OFFSET(0x14002B30)

inline static constexpr unsigned int BFHAMAGHOPA_TypeDefinitionIndex = 67809;

class BFHAMAGHOPA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* GAGGGJMOPLH; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* KFPBGMGGOHN; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::UnityEngine::RectTransform* AKPLOCCFALF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* ELILLBGBCOD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* FILCCGLIDNG; // 0x48
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHAMAGHOPA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFHAMAGHOPA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHAMAGHOPA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFHAMAGHOPA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
