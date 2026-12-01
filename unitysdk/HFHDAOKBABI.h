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

#define HFHDAOKBABI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C7051C0)
#define HFHDAOKBABI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C7050F0)
#define HFHDAOKBABI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C704DE0)
#define HFHDAOKBABI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7051B0)

inline static constexpr unsigned int HFHDAOKBABI_TypeDefinitionIndex = 88880;

class HFHDAOKBABI : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* OHOOBENIAMK; // 0x18
	::JCDKDPFBJEG* NBOFMJOGLMF; // 0x20
	::UnityEngine::RectTransform* HCMEIAHPANB; // 0x28
	::FBHGBBPGIDE* BFEKPMFNOPH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HMGFNHJDCIF; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x48
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x50
	::MoleMole::MonoGamepadSelectable* DMNKHBFNLLO; // 0x58
	::UnityEngine::RectTransform* IJJEGKINMOF; // 0x60
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* HGODGCCAHJB; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* DLDIJAJJPAL; // 0x78
	::UnityEngine::RectTransform* OLPCNOIJOCN; // 0x80
	::UnityEngine::RectTransform* BBJBLIPGAAB; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHDAOKBABI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFHDAOKBABI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHDAOKBABI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFHDAOKBABI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
