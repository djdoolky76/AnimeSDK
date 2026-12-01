#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GKFPAJEOKFH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17526760)
#define GKFPAJEOKFH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x175266D0)
#define GKFPAJEOKFH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17526450)
#define GKFPAJEOKFH__CTOR_OFFSET UNITYSDK_OFFSET(0x17526750)

inline static constexpr unsigned int GKFPAJEOKFH_TypeDefinitionIndex = 51154;

class GKFPAJEOKFH : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* GDLOGPEOJPP; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::RectTransform* NMCHGFDFBDO; // 0x28
	::UnityEngine::RectTransform* HBHOGKPIEJF; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FHDDOJMLELJ; // 0x38
	::UnityEngine::RectTransform* JCNFAOFCMMK; // 0x40
	::UnityEngine::RectTransform* KHJABIEPAKA; // 0x48
	::UnityEngine::RectTransform* GFCDMGEELJB; // 0x50
	::UnityEngine::CanvasGroup* FELINDMCADK; // 0x58
	::JCDKDPFBJEG* INJDEFJCPPB; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x68
	::UnityEngine::RectTransform* LKGOLFOCFKG; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFPAJEOKFH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKFPAJEOKFH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKFPAJEOKFH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFPAJEOKFH_OOMHGIGLFKE_OFFSET))(this);
	}
};
