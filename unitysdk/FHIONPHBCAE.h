#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FHIONPHBCAE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19876330)
#define FHIONPHBCAE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19876240)
#define FHIONPHBCAE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19876070)
#define FHIONPHBCAE__CTOR_OFFSET UNITYSDK_OFFSET(0x19876320)

inline static constexpr unsigned int FHIONPHBCAE_TypeDefinitionIndex = 73521;

class FHIONPHBCAE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x18
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x20
	::UnityEngine::RectTransform* HEEFAAFKKGH; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::UnityEngine::RectTransform* HIAKOPMLMOH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIONPHBCAE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHIONPHBCAE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHIONPHBCAE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHIONPHBCAE_OOMHGIGLFKE_OFFSET))(this);
	}
};
