#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class PopText;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LKILBHMCLMG_EMKCEGCNOMN_OFFSET UNITYSDK_OFFSET(0x1AFCC1C0)
#define LKILBHMCLMG_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x1AFCC1D0)
#define LKILBHMCLMG_HNDOFBBIDIM_OFFSET UNITYSDK_OFFSET(0x1AFCC1B0)
#define LKILBHMCLMG_KGNPBAEGBAO_OFFSET UNITYSDK_OFFSET(0x1AFCC1A0)
#define LKILBHMCLMG_KPKBGCJHEOB_OFFSET UNITYSDK_OFFSET(0x1AFCC1F0)
#define LKILBHMCLMG_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x1AFCC1E0)
#define LKILBHMCLMG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AFCBEE0)
#define LKILBHMCLMG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1AFCBF60)
#define LKILBHMCLMG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AFCBD70)
#define LKILBHMCLMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCC110)

inline static constexpr unsigned int LKILBHMCLMG_TypeDefinitionIndex = 85047;

class LKILBHMCLMG : public ::HMFKLNIKKFM
{
public:
	::EBCLJGKEICM* _NAGMBKKLNJD_k__BackingField; // 0x28
	::PopText* _FKGDDNCOMDN_k__BackingField; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* _FAAKNHMPDJF_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKILBHMCLMG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LKILBHMCLMG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void KGNPBAEGBAO(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + LKILBHMCLMG_KGNPBAEGBAO_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HNDOFBBIDIM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKILBHMCLMG_HNDOFBBIDIM_OFFSET))(this);
	}

	::EBCLJGKEICM* EMKCEGCNOMN()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKILBHMCLMG_EMKCEGCNOMN_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKILBHMCLMG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::PopText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PopText*))((::PBYTE)hIl2Cpp + LKILBHMCLMG_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::PopText* LKCAOAIGCEE()
	{
		return ((::PopText*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKILBHMCLMG_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void KPKBGCJHEOB(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + LKILBHMCLMG_KPKBGCJHEOB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKILBHMCLMG_PBHNDPLMOKE_OFFSET))(this);
	}
};
