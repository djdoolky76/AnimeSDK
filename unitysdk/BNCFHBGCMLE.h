#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUIBtnScaleAnim;
namespace MoleMole { class GradientColor; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define BNCFHBGCMLE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15A9C880)
#define BNCFHBGCMLE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15A9C7B0)
#define BNCFHBGCMLE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A9C560)
#define BNCFHBGCMLE__CTOR_OFFSET UNITYSDK_OFFSET(0x15A9C870)

inline static constexpr unsigned int BNCFHBGCMLE_TypeDefinitionIndex = 70947;

class BNCFHBGCMLE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x18
	::MoleMole::GradientColor* FAJLOOBGFEO; // 0x20
	::FBHGBBPGIDE* MEDKACMPKFD; // 0x28
	::UnityEngine::GameObject* AMMINILFHEP; // 0x30
	::UnityEngine::RectTransform* EIKMMCLKAHC; // 0x38
	::MonoUIBtnScaleAnim* AMDHBBHFPMI; // 0x40
	::UnityEngine::CanvasGroup* ICFHGIFFOKM; // 0x48
	::MoleMole::GradientColor* BGAADIDMOOG; // 0x50
	::EBCLJGKEICM* MPFMMCALJLO; // 0x58
	::UnityEngine::GameObject* PHCBIGNNOHJ; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCFHBGCMLE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNCFHBGCMLE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCFHBGCMLE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNCFHBGCMLE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
