#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JJFGJMPLBLM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x163CA250)
#define JJFGJMPLBLM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x163CA140)
#define JJFGJMPLBLM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x163C9DD0)
#define JJFGJMPLBLM__CTOR_OFFSET UNITYSDK_OFFSET(0x163CA240)

inline static constexpr unsigned int JJFGJMPLBLM_TypeDefinitionIndex = 39589;

class JJFGJMPLBLM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* IJBAAKNBMCK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OEMAPHMAACK; // 0x20
	::UnityEngine::GameObject* GDNFJBNOJDG; // 0x28
	::UnityEngine::GameObject* CMLPJLHCHAP; // 0x30
	::UnityEngine::GameObject* LPIEFADHBON; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PFEANGGLGIK; // 0x40
	::EBCLJGKEICM* BLKHPIJBLLG; // 0x48
	::UnityEngine::GameObject* PDGACGGOMOL; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* EHEMKNMLMDM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x60
	::UnityEngine::RectTransform* ICHEODPKKMK; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x70
	::MonoUITableScrollV2* MPOCHJIDCEJ; // 0x78
	::JCDKDPFBJEG* KNPKOGFIBFE; // 0x80
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x88
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x90
	::EBCLJGKEICM* GAJDNDJBFDD; // 0x98
	::UnityEngine::GameObject* ADDCJJAJMAG; // 0xA0
	::UnityEngine::GameObject* KBKDKKOEBHH; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFGJMPLBLM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJFGJMPLBLM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJFGJMPLBLM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJFGJMPLBLM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
