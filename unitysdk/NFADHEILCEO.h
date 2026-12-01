#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NFADHEILCEO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x137CBF10)
#define NFADHEILCEO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x137CBE20)
#define NFADHEILCEO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x137CBC10)
#define NFADHEILCEO__CTOR_OFFSET UNITYSDK_OFFSET(0x137CBF00)

inline static constexpr unsigned int NFADHEILCEO_TypeDefinitionIndex = 47797;

class NFADHEILCEO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x18
	::UnityEngine::RectTransform* PJCLHKFCKMA; // 0x20
	::UnityEngine::RectTransform* OHBNCBHGJGF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x30
	::UnityEngine::RectTransform* KMPPKHPBMEB; // 0x38
	::UnityEngine::RectTransform* ENMEGDIHOIP; // 0x40
	::UnityEngine::RectTransform* IJHPAJNDHOI; // 0x48
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFADHEILCEO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFADHEILCEO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFADHEILCEO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFADHEILCEO_OOMHGIGLFKE_OFFSET))(this);
	}
};
