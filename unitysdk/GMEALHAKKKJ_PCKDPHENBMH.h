#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GMEALHAKKKJ_PCKDPHENBMH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17CACEF0)
#define GMEALHAKKKJ_PCKDPHENBMH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17CACE10)
#define GMEALHAKKKJ_PCKDPHENBMH__CTOR_OFFSET UNITYSDK_OFFSET(0x17CACEE0)

inline static constexpr unsigned int GMEALHAKKKJ_PCKDPHENBMH_TypeDefinitionIndex = 63934;

class GMEALHAKKKJ_PCKDPHENBMH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMEALHAKKKJ_PCKDPHENBMH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMEALHAKKKJ_PCKDPHENBMH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMEALHAKKKJ_PCKDPHENBMH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
