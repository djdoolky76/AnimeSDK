#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DKGFOKDOMEP_KBKHIGPANKA_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x144263B0)
#define DKGFOKDOMEP_KBKHIGPANKA_GMDDBGHILPJ_OFFSET UNITYSDK_OFFSET(0x14426370)
#define DKGFOKDOMEP_KBKHIGPANKA_LPEBCIMJEGI_OFFSET UNITYSDK_OFFSET(0x14426360)
#define DKGFOKDOMEP_KBKHIGPANKA_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x14426390)
#define DKGFOKDOMEP_KBKHIGPANKA_NCKPPGNKPMG_OFFSET UNITYSDK_OFFSET(0x14426380)
#define DKGFOKDOMEP_KBKHIGPANKA_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x14426120)
#define DKGFOKDOMEP_KBKHIGPANKA_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x144263A0)
#define DKGFOKDOMEP_KBKHIGPANKA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14426050)
#define DKGFOKDOMEP_KBKHIGPANKA__CTOR_OFFSET UNITYSDK_OFFSET(0x144262D0)

inline static constexpr unsigned int DKGFOKDOMEP_KBKHIGPANKA_TypeDefinitionIndex = 92154;

class DKGFOKDOMEP_KBKHIGPANKA : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ECLBNIPKIDF; // 0x0
	// static const ::System::String* NEJFBKGNNBC; // 0x0
	// static const ::System::String* ONMMCKIAJBH; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _PHHDOEPFPAK_k__BackingField; // 0x30
	::UnityEngine::RectTransform* _GGONIIEPLBL_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKGFOKDOMEP_KBKHIGPANKA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DKGFOKDOMEP_KBKHIGPANKA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKGFOKDOMEP_KBKHIGPANKA_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::RectTransform* LPEBCIMJEGI()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKGFOKDOMEP_KBKHIGPANKA_LPEBCIMJEGI_OFFSET))(this);
	}

	::System::Void GMDDBGHILPJ(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + DKGFOKDOMEP_KBKHIGPANKA_GMDDBGHILPJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NCKPPGNKPMG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + DKGFOKDOMEP_KBKHIGPANKA_NCKPPGNKPMG_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKGFOKDOMEP_KBKHIGPANKA_MBNIKIOKLAJ_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* PFMAFENEIKJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKGFOKDOMEP_KBKHIGPANKA_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + DKGFOKDOMEP_KBKHIGPANKA_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}
};
