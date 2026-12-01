#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GELFPLFGJAJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x197A1970)
#define GELFPLFGJAJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x197A1880)
#define GELFPLFGJAJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x197A16A0)
#define GELFPLFGJAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x197A1960)

inline static constexpr unsigned int GELFPLFGJAJ_TypeDefinitionIndex = 90274;

class GELFPLFGJAJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* BKLEHHOBMAD; // 0x18
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x20
	::UnityEngine::GameObject* BMGEKIFAPKE; // 0x28
	::FBHGBBPGIDE* JJOKNLHNMOL; // 0x30
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GELFPLFGJAJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GELFPLFGJAJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GELFPLFGJAJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GELFPLFGJAJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
