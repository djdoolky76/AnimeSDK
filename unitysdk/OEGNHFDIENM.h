#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OEGNHFDIENM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFC2B4A0)
#define OEGNHFDIENM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFC2B410)
#define OEGNHFDIENM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFC2B2A0)
#define OEGNHFDIENM__CTOR_OFFSET UNITYSDK_OFFSET(0xFC2B490)

inline static constexpr unsigned int OEGNHFDIENM_TypeDefinitionIndex = 79882;

class OEGNHFDIENM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ENMFBKPECOP; // 0x18
	::UnityEngine::RectTransform* OOKMLHFEHFM; // 0x20
	::EBCLJGKEICM* EFMOMIEGDFI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGNHFDIENM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEGNHFDIENM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEGNHFDIENM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGNHFDIENM_OOMHGIGLFKE_OFFSET))(this);
	}
};
