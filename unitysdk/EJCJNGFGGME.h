#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIImgText; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define EJCJNGFGGME_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AC827C0)
#define EJCJNGFGGME_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AC826C0)
#define EJCJNGFGGME_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AC82350)
#define EJCJNGFGGME__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC827B0)

inline static constexpr unsigned int EJCJNGFGGME_TypeDefinitionIndex = 63948;

class EJCJNGFGGME : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIImgText* JKEABFLIHKP; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* HPCFIJHPOIA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OANHGKBPKIF; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::FBHGBBPGIDE* AKKNIOEMGMD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* AFHIENNJEEI; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PBJHFDENJDJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* CFPDBOMKJJP; // 0x58
	::UnityEngine::GameObject* HKBKNHLGIGK; // 0x60
	::UnityEngine::UI::Text* KDBLOGLBGKB; // 0x68
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* BKFJEFHIFNK; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* FLABNEOJLBP; // 0x78
	::MonoUITableScrollV2* BEJIGBNOLGE; // 0x80
	::EBCLJGKEICM* IONDFHEJMDK; // 0x88
	::UnityEngine::GameObject* DINDPAJHBMC; // 0x90
	::UnityEngine::GameObject* OLLDHPHONNH; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJCJNGFGGME__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJCJNGFGGME_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJCJNGFGGME_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJCJNGFGGME_OOMHGIGLFKE_OFFSET))(this);
	}
};
