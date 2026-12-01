#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JFPIGDKHGDF_OFKOIDKHIHG_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x1C3B8D20)
#define JFPIGDKHGDF_OFKOIDKHIHG_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x1C3B8D30)
#define JFPIGDKHGDF_OFKOIDKHIHG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1C3B8BC0)
#define JFPIGDKHGDF_OFKOIDKHIHG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C3B8B20)
#define JFPIGDKHGDF_OFKOIDKHIHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3B8C90)

inline static constexpr unsigned int JFPIGDKHGDF_OFKOIDKHIHG_TypeDefinitionIndex = 68112;

class JFPIGDKHGDF_OFKOIDKHIHG : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFPIGDKHGDF_OFKOIDKHIHG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFPIGDKHGDF_OFKOIDKHIHG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + JFPIGDKHGDF_OFKOIDKHIHG_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFPIGDKHGDF_OFKOIDKHIHG_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFPIGDKHGDF_OFKOIDKHIHG_PBHNDPLMOKE_OFFSET))(this);
	}
};
