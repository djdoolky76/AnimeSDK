#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FHEHAOGMLFG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16CB3890)
#define FHEHAOGMLFG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16CB37E0)
#define FHEHAOGMLFG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16CB3610)
#define FHEHAOGMLFG__CTOR_OFFSET UNITYSDK_OFFSET(0x16CB3880)

inline static constexpr unsigned int FHEHAOGMLFG_TypeDefinitionIndex = 48622;

class FHEHAOGMLFG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BPBNCENOBOM; // 0x30
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHEHAOGMLFG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHEHAOGMLFG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHEHAOGMLFG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHEHAOGMLFG_OOMHGIGLFKE_OFFSET))(this);
	}
};
