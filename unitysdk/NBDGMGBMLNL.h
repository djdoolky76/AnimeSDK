#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NBDGMGBMLNL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14E8EA20)
#define NBDGMGBMLNL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14E8E910)
#define NBDGMGBMLNL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14E8E6E0)
#define NBDGMGBMLNL__CTOR_OFFSET UNITYSDK_OFFSET(0x14E8EA10)

inline static constexpr unsigned int NBDGMGBMLNL_TypeDefinitionIndex = 51377;

class NBDGMGBMLNL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CKAPDMJAGKB; // 0x20
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x28
	::UnityEngine::GameObject* AIPADCNJDBE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DDEGMPBBJKN; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x40
	::UnityEngine::GameObject* CBHOHFHKEIG; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDGMGBMLNL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBDGMGBMLNL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDGMGBMLNL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBDGMGBMLNL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
