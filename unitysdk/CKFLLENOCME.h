#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CKFLLENOCME_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x199E9330)
#define CKFLLENOCME_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x199E9240)
#define CKFLLENOCME_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x199E8FD0)
#define CKFLLENOCME__CTOR_OFFSET UNITYSDK_OFFSET(0x199E9320)

inline static constexpr unsigned int CKFLLENOCME_TypeDefinitionIndex = 69950;

class CKFLLENOCME : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* BOLGHIHDLIB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ENHAGBINNFN; // 0x28
	::FBHGBBPGIDE* CCDENCHEAJK; // 0x30
	::UnityEngine::GameObject* JGHDDPCEEDC; // 0x38
	::UnityEngine::GameObject* OMCNCBBEEJI; // 0x40
	::EBCLJGKEICM* OFAPNIEJEKD; // 0x48
	::UnityEngine::GameObject* BMMEFHOEFAJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KIOLDOPIADI; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* FGPDHKKNHCH; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* OKNADOGPHFK; // 0x68
	::UnityEngine::GameObject* DPAKCHIDJFJ; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFLLENOCME__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKFLLENOCME_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKFLLENOCME_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFLLENOCME_OOMHGIGLFKE_OFFSET))(this);
	}
};
