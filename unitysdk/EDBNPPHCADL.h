#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define EDBNPPHCADL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x161EBC50)
#define EDBNPPHCADL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161EBB50)
#define EDBNPPHCADL__CTOR_OFFSET UNITYSDK_OFFSET(0x161EBC40)

inline static constexpr unsigned int EDBNPPHCADL_TypeDefinitionIndex = 91737;

class EDBNPPHCADL : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x28
	::UnityEngine::UI::Extension::UITabButton* KOBPGPFNDNI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDBNPPHCADL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDBNPPHCADL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDBNPPHCADL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
