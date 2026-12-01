#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FIPOEAHOBEE_AFINMGFHCNO_DNABJEMGKFM_OFFSET UNITYSDK_OFFSET(0x16038650)
#define FIPOEAHOBEE_AFINMGFHCNO_NGJLCFJOKKG_OFFSET UNITYSDK_OFFSET(0x16038620)
#define FIPOEAHOBEE_AFINMGFHCNO_OCMGMMDLEDK_OFFSET UNITYSDK_OFFSET(0x16038640)
#define FIPOEAHOBEE_AFINMGFHCNO_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x16038450)
#define FIPOEAHOBEE_AFINMGFHCNO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160383A0)
#define FIPOEAHOBEE_AFINMGFHCNO_PMEOHFNKDBM_OFFSET UNITYSDK_OFFSET(0x16038630)
#define FIPOEAHOBEE_AFINMGFHCNO__CTOR_OFFSET UNITYSDK_OFFSET(0x16038590)

inline static constexpr unsigned int FIPOEAHOBEE_AFINMGFHCNO_TypeDefinitionIndex = 54730;

class FIPOEAHOBEE_AFINMGFHCNO : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ENEDHLGHEEL; // 0x0
	// static const ::System::String* IHMDJFIINJH; // 0x0
	::UnityEngine::RectTransform* _CBHNACMOMCH_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _POAEIIKJLLN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIPOEAHOBEE_AFINMGFHCNO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIPOEAHOBEE_AFINMGFHCNO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void NGJLCFJOKKG(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FIPOEAHOBEE_AFINMGFHCNO_NGJLCFJOKKG_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* PMEOHFNKDBM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIPOEAHOBEE_AFINMGFHCNO_PMEOHFNKDBM_OFFSET))(this);
	}

	::UnityEngine::RectTransform* OCMGMMDLEDK()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIPOEAHOBEE_AFINMGFHCNO_OCMGMMDLEDK_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIPOEAHOBEE_AFINMGFHCNO_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void DNABJEMGKFM(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + FIPOEAHOBEE_AFINMGFHCNO_DNABJEMGKFM_OFFSET))(this, HNKPIJBBEMN);
	}
};
