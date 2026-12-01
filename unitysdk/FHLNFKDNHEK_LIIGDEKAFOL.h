#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FHLNFKDNHEK_LIIGDEKAFOL_BFNDPCMDNAL_OFFSET UNITYSDK_OFFSET(0x1734EC10)
#define FHLNFKDNHEK_LIIGDEKAFOL_BPIGIKOFBNE_OFFSET UNITYSDK_OFFSET(0x1734EC30)
#define FHLNFKDNHEK_LIIGDEKAFOL_GEIIDHBOCOG_OFFSET UNITYSDK_OFFSET(0x1734EC00)
#define FHLNFKDNHEK_LIIGDEKAFOL_OJIBNOIIIBH_OFFSET UNITYSDK_OFFSET(0x1734EC20)
#define FHLNFKDNHEK_LIIGDEKAFOL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1734EA30)
#define FHLNFKDNHEK_LIIGDEKAFOL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1734E980)
#define FHLNFKDNHEK_LIIGDEKAFOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1734EB70)

inline static constexpr unsigned int FHLNFKDNHEK_LIIGDEKAFOL_TypeDefinitionIndex = 63872;

class FHLNFKDNHEK_LIIGDEKAFOL : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* AKGCOMGEFGC; // 0x0
	// static const ::System::String* GKADEFFOMPH; // 0x0
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* _MNKAHFADBCJ_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _PPMBDPCCDIP_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_LIIGDEKAFOL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_LIIGDEKAFOL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void GEIIDHBOCOG(::UnityEngine::UI::Extension::UIDynamicNumberLabel* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIDynamicNumberLabel*))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_LIIGDEKAFOL_GEIIDHBOCOG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BFNDPCMDNAL(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_LIIGDEKAFOL_BFNDPCMDNAL_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UIDynamicNumberLabel* OJIBNOIIIBH()
	{
		return ((::UnityEngine::UI::Extension::UIDynamicNumberLabel*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_LIIGDEKAFOL_OJIBNOIIIBH_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_LIIGDEKAFOL_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* BPIGIKOFBNE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLNFKDNHEK_LIIGDEKAFOL_BPIGIKOFBNE_OFFSET))(this);
	}
};
