#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MGNMHPDDPDM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1425D3F0)
#define MGNMHPDDPDM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1425D300)
#define MGNMHPDDPDM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1425D100)
#define MGNMHPDDPDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1425D3E0)

inline static constexpr unsigned int MGNMHPDDPDM_TypeDefinitionIndex = 44273;

class MGNMHPDDPDM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CFPDBOMKJJP; // 0x20
	::UnityEngine::UI::Text* ENGKBMICJBE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::UnityEngine::UI::Text* OLKMALAELMA; // 0x40
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNMHPDDPDM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGNMHPDDPDM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGNMHPDDPDM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGNMHPDDPDM_OOMHGIGLFKE_OFFSET))(this);
	}
};
