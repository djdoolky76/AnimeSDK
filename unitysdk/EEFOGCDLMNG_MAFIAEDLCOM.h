#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EEFOGCDLMNG_MAFIAEDLCOM_DDIHNNDPDMI_OFFSET UNITYSDK_OFFSET(0x1AC701C0)
#define EEFOGCDLMNG_MAFIAEDLCOM_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x1AC701B0)
#define EEFOGCDLMNG_MAFIAEDLCOM_GLKNDCGBAOG_OFFSET UNITYSDK_OFFSET(0x1AC70190)
#define EEFOGCDLMNG_MAFIAEDLCOM_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x1AC701A0)
#define EEFOGCDLMNG_MAFIAEDLCOM_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1AC6FFC0)
#define EEFOGCDLMNG_MAFIAEDLCOM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AC6FE70)
#define EEFOGCDLMNG_MAFIAEDLCOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC70100)

inline static constexpr unsigned int EEFOGCDLMNG_MAFIAEDLCOM_TypeDefinitionIndex = 93029;

class EEFOGCDLMNG_MAFIAEDLCOM : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* EDELDLGBFFG; // 0x0
	// static const ::System::String* BLJEJHEACIN; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _DJNAHMGDPEH_k__BackingField; // 0x28
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFOGCDLMNG_MAFIAEDLCOM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EEFOGCDLMNG_MAFIAEDLCOM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFOGCDLMNG_MAFIAEDLCOM_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void GLKNDCGBAOG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + EEFOGCDLMNG_MAFIAEDLCOM_GLKNDCGBAOG_OFFSET))(this, HNKPIJBBEMN);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFOGCDLMNG_MAFIAEDLCOM_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + EEFOGCDLMNG_MAFIAEDLCOM_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* DDIHNNDPDMI()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFOGCDLMNG_MAFIAEDLCOM_DDIHNNDPDMI_OFFSET))(this);
	}
};
