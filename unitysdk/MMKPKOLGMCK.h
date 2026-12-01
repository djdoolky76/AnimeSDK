#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define MMKPKOLGMCK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1277F0C0)
#define MMKPKOLGMCK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1277EF40)
#define MMKPKOLGMCK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1277ECC0)
#define MMKPKOLGMCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1277F0B0)

inline static constexpr unsigned int MMKPKOLGMCK_TypeDefinitionIndex = 55965;

class MMKPKOLGMCK : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnWidgetController*>* EGFCOHNOFNP; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnWidgetController*>* DONPPDJPMFP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KELNBCCNIPA; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnWidgetController*>* ACIHJKKHBJP; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnWidgetController*>* PNHAICANBFA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JOONBOFENJK; // 0x40
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x48
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* MLLJCEELIDA; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKPKOLGMCK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMKPKOLGMCK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMKPKOLGMCK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMKPKOLGMCK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
