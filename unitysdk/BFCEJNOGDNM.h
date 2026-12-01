#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BFCEJNOGDNM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12693DD0)
#define BFCEJNOGDNM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12693C60)
#define BFCEJNOGDNM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12693930)
#define BFCEJNOGDNM__CTOR_OFFSET UNITYSDK_OFFSET(0x12693DC0)

inline static constexpr unsigned int BFCEJNOGDNM_TypeDefinitionIndex = 67829;

class BFCEJNOGDNM : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* ECKDOFOOAFL; // 0x18
	::FBHGBBPGIDE* BELADGPACOJ; // 0x20
	::FBHGBBPGIDE* FGMNONNMPFJ; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::UnityEngine::GameObject* OOFICJCDGPN; // 0x38
	::FBHGBBPGIDE* KIAIFHINPDD; // 0x40
	::JCDKDPFBJEG* FNBJAGGBKKP; // 0x48
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x50
	::UnityEngine::RectTransform* NPAHHNLCMGO; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x60
	::FBHGBBPGIDE* IMKPMDDOAJO; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* CPJCFEANGIJ; // 0x70
	::UnityEngine::GameObject* FCHMHPHLBDP; // 0x78
	::EBCLJGKEICM* NHJDNNHJMNA; // 0x80
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCEJNOGDNM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFCEJNOGDNM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFCEJNOGDNM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCEJNOGDNM_OOMHGIGLFKE_OFFSET))(this);
	}
};
