#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define MMOILHIHBIO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1429B4D0)
#define MMOILHIHBIO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1429B400)
#define MMOILHIHBIO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1429B110)
#define MMOILHIHBIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1429B4C0)

inline static constexpr unsigned int MMOILHIHBIO_TypeDefinitionIndex = 59869;

class MMOILHIHBIO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::RectTransform* GBBMHLOOFBF; // 0x28
	::JCDKDPFBJEG* BGKDBKMPPCH; // 0x30
	::MoleMole::MonoGamepadCustomList* GCBEIAPDHEC; // 0x38
	::JCDKDPFBJEG* KENELDCHICM; // 0x40
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* HIKPNFHEFHM; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* NAOFJKMOOCM; // 0x50
	::UnityEngine::RectTransform* KFONNAAOKFK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* OCAOAMLPAAL; // 0x60
	::UnityEngine::RectTransform* GGAJDFIPEHI; // 0x68
	::FBHGBBPGIDE* ICEGACKOGBM; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* FGHNBBLKAOH; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOILHIHBIO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMOILHIHBIO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOILHIHBIO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMOILHIHBIO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
