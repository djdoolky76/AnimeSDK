#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IAPGMGEELJP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166A5E60)
#define IAPGMGEELJP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x166A5D90)
#define IAPGMGEELJP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166A5B30)
#define IAPGMGEELJP__CTOR_OFFSET UNITYSDK_OFFSET(0x166A5E50)

inline static constexpr unsigned int IAPGMGEELJP_TypeDefinitionIndex = 76480;

class IAPGMGEELJP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::CanvasGroup* HPINKACIGHL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* JHJLJHLHKAB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GKIHGOKENPM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* EFMKGFLLBCI; // 0x40
	::UnityEngine::CanvasGroup* NOJAKNPGFIJ; // 0x48
	::UnityEngine::CanvasGroup* PIHLIKLFDMF; // 0x50
	::FBHGBBPGIDE* OOEFFNHLOAH; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* OFIEDIEOPHO; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* HIBFNLFOJFL; // 0x68
	::FBHGBBPGIDE* OPJDOKKHECK; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPGMGEELJP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IAPGMGEELJP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPGMGEELJP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IAPGMGEELJP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
