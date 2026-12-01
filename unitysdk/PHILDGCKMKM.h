#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PHILDGCKMKM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A8B100)
#define PHILDGCKMKM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A8B000)
#define PHILDGCKMKM__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8B0F0)

inline static constexpr unsigned int PHILDGCKMKM_TypeDefinitionIndex = 51805;

class PHILDGCKMKM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FLMBKBJKJJJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* IINIGDKOBGA; // 0x28
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHILDGCKMKM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHILDGCKMKM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHILDGCKMKM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
