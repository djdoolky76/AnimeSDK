#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define FNKIPIIFHMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BFD4360)
#define FNKIPIIFHMP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1BFD4290)
#define FNKIPIIFHMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BFD40F0)
#define FNKIPIIFHMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFD4350)

inline static constexpr unsigned int FNKIPIIFHMP_TypeDefinitionIndex = 64993;

class FNKIPIIFHMP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* GDFNEKEGMGA; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x28
	::UnityEngine::GameObject* MPHANALBHKP; // 0x30
	::UnityEngine::UI::Text* CLGGNFNJNGG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKIPIIFHMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNKIPIIFHMP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNKIPIIFHMP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKIPIIFHMP_OOMHGIGLFKE_OFFSET))(this);
	}
};
