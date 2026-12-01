#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NJKJKCPJODD_PNIAJBOKHHE_ALMILPENDCL_OFFSET UNITYSDK_OFFSET(0x11EF15B0)
#define NJKJKCPJODD_PNIAJBOKHHE_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x11EF15D0)
#define NJKJKCPJODD_PNIAJBOKHHE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11EF15F0)
#define NJKJKCPJODD_PNIAJBOKHHE_IHMGPOJJNEH_OFFSET UNITYSDK_OFFSET(0x11EF15E0)
#define NJKJKCPJODD_PNIAJBOKHHE_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x11EF15C0)
#define NJKJKCPJODD_PNIAJBOKHHE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11EF14F0)
#define NJKJKCPJODD_PNIAJBOKHHE__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF15A0)

inline static constexpr unsigned int NJKJKCPJODD_PNIAJBOKHHE_TypeDefinitionIndex = 41827;

class NJKJKCPJODD_PNIAJBOKHHE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _NJDKIDIPOAL_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKJKCPJODD_PNIAJBOKHHE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJKJKCPJODD_PNIAJBOKHHE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::GameObject* ALMILPENDCL()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKJKCPJODD_PNIAJBOKHHE_ALMILPENDCL_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKJKCPJODD_PNIAJBOKHHE_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + NJKJKCPJODD_PNIAJBOKHHE_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IHMGPOJJNEH(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NJKJKCPJODD_PNIAJBOKHHE_IHMGPOJJNEH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJKJKCPJODD_PNIAJBOKHHE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
