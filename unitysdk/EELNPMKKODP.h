#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
template <typename T> class GAHFEIFNJIF_1;

#define EELNPMKKODP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x154BC740)
#define EELNPMKKODP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x154BC530)
#define EELNPMKKODP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x154BC1F0)
#define EELNPMKKODP__CTOR_OFFSET UNITYSDK_OFFSET(0x154BC730)

inline static constexpr unsigned int EELNPMKKODP_TypeDefinitionIndex = 91806;

class EELNPMKKODP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* EHMNDJGOAHH; // 0x18
	::EBCLJGKEICM* PKLLNFEPACD; // 0x20
	::EBCLJGKEICM* AMDCFBMCMKN; // 0x28
	::EBCLJGKEICM* ADKFGNFOMAN; // 0x30
	::EBCLJGKEICM* PBEPENKJDFA; // 0x38
	::UnityEngine::CanvasGroup* HGOIJBAPEHP; // 0x40
	::UnityEngine::GameObject* HPLHIMPHGAE; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* BKHJJJMNIKJ; // 0x50
	::EBCLJGKEICM* HHFFGLKBECG; // 0x58
	::UnityEngine::CanvasGroup* OMINFPCPKMN; // 0x60
	::EBCLJGKEICM* OEDGAODKAJI; // 0x68
	::EBCLJGKEICM* DIMNGAKLEPB; // 0x70
	::EBCLJGKEICM* LOGHOCJEMAD; // 0x78
	::UnityEngine::GameObject* IEIFMCHNDML; // 0x80
	::UnityEngine::CanvasGroup* DBPIIBLLOJF; // 0x88
	::EBCLJGKEICM* EKJLFJMJENN; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EELNPMKKODP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EELNPMKKODP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EELNPMKKODP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EELNPMKKODP_OOMHGIGLFKE_OFFSET))(this);
	}
};
