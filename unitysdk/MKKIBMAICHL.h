#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MKKIBMAICHL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13DE51F0)
#define MKKIBMAICHL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13DE50F0)
#define MKKIBMAICHL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13DE4DD0)
#define MKKIBMAICHL__CTOR_OFFSET UNITYSDK_OFFSET(0x13DE51E0)

inline static constexpr unsigned int MKKIBMAICHL_TypeDefinitionIndex = 48271;

class MKKIBMAICHL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CAKEFCNLIOB; // 0x18
	::UnityEngine::RectTransform* IAFINBICAGK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NDMMDIPNIFM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GLCHEADGOPL; // 0x30
	::FBHGBBPGIDE* LJDHNBJJHLL; // 0x38
	::FBHGBBPGIDE* EMINBLBMPBH; // 0x40
	::UnityEngine::RectTransform* DJKADLLIDPO; // 0x48
	::UnityEngine::RectTransform* DKJEDMEMENE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* CFDJMGGEHLI; // 0x58
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x60
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x68
	::FBHGBBPGIDE* PDICPJEDGDO; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* KBNCFBJPGEM; // 0x78
	::EBCLJGKEICM* OKFJDAEKKNP; // 0x80
	::UnityEngine::RectTransform* OKPKAFPAKOP; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* MHJBNDKPILF; // 0x90
	::UnityEngine::Transform* CKIEMKEDJJO; // 0x98
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKIBMAICHL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKKIBMAICHL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKIBMAICHL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MKKIBMAICHL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
