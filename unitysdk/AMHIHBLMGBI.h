#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define AMHIHBLMGBI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13834C30)
#define AMHIHBLMGBI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13834B10)
#define AMHIHBLMGBI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13834910)
#define AMHIHBLMGBI__CTOR_OFFSET UNITYSDK_OFFSET(0x13834C20)

inline static constexpr unsigned int AMHIHBLMGBI_TypeDefinitionIndex = 46357;

class AMHIHBLMGBI : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PNMFFBLGJPO; // 0x18
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x20
	::FBHGBBPGIDE* PHHIEOFEGPE; // 0x28
	::FBHGBBPGIDE* CEEGBCADBPL; // 0x30
	::FBHGBBPGIDE* GALFJCKMJNF; // 0x38
	::UnityEngine::UI::Extension::UITabButton* BMKDGDELMDB; // 0x40
	::FBHGBBPGIDE* EGKIONDHLCN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMHIHBLMGBI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMHIHBLMGBI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMHIHBLMGBI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMHIHBLMGBI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
