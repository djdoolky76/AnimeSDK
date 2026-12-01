#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DIEAEAHNILG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17C0E680)
#define DIEAEAHNILG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17C0E5D0)
#define DIEAEAHNILG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C0E340)
#define DIEAEAHNILG__CTOR_OFFSET UNITYSDK_OFFSET(0x17C0E670)

inline static constexpr unsigned int DIEAEAHNILG_TypeDefinitionIndex = 44506;

class DIEAEAHNILG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HMGFNHJDCIF; // 0x18
	::UnityEngine::RectTransform* HCMEIAHPANB; // 0x20
	::UnityEngine::RectTransform* IJJEGKINMOF; // 0x28
	::MoleMole::MonoGamepadSelectable* DMNKHBFNLLO; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38
	::JCDKDPFBJEG* NBOFMJOGLMF; // 0x40
	::JCDKDPFBJEG* OHOOBENIAMK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GFMADHAEIAO; // 0x50
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x58
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* HGODGCCAHJB; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEAEAHNILG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DIEAEAHNILG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DIEAEAHNILG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEAEAHNILG_OOMHGIGLFKE_OFFSET))(this);
	}
};
