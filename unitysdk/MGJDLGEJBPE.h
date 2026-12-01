#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MGJDLGEJBPE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x148E51B0)
#define MGJDLGEJBPE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x148E5120)
#define MGJDLGEJBPE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x148E4F50)
#define MGJDLGEJBPE__CTOR_OFFSET UNITYSDK_OFFSET(0x148E51A0)

inline static constexpr unsigned int MGJDLGEJBPE_TypeDefinitionIndex = 97154;

class MGJDLGEJBPE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FCLHMGLHKLI; // 0x28
	::EBCLJGKEICM* ADAIGEEJGEP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KNMCMGCCIOB; // 0x38
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LNPNJPLGKKN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJDLGEJBPE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGJDLGEJBPE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGJDLGEJBPE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJDLGEJBPE_OOMHGIGLFKE_OFFSET))(this);
	}
};
