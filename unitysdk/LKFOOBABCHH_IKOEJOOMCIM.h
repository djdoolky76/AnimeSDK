#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LKFOOBABCHH_IKOEJOOMCIM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DC13E0)
#define LKFOOBABCHH_IKOEJOOMCIM_HNDOFBBIDIM_OFFSET UNITYSDK_OFFSET(0x14DC1480)
#define LKFOOBABCHH_IKOEJOOMCIM_KGNPBAEGBAO_OFFSET UNITYSDK_OFFSET(0x14DC1490)
#define LKFOOBABCHH_IKOEJOOMCIM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DC1340)
#define LKFOOBABCHH_IKOEJOOMCIM__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC13D0)

inline static constexpr unsigned int LKFOOBABCHH_IKOEJOOMCIM_TypeDefinitionIndex = 52736;

class LKFOOBABCHH_IKOEJOOMCIM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _FAAKNHMPDJF_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFOOBABCHH_IKOEJOOMCIM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LKFOOBABCHH_IKOEJOOMCIM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LKFOOBABCHH_IKOEJOOMCIM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HNDOFBBIDIM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFOOBABCHH_IKOEJOOMCIM_HNDOFBBIDIM_OFFSET))(this);
	}

	::System::Void KGNPBAEGBAO(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + LKFOOBABCHH_IKOEJOOMCIM_KGNPBAEGBAO_OFFSET))(this, HNKPIJBBEMN);
	}
};
