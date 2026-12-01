#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define GECDKACMLBD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C627400)
#define GECDKACMLBD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C6272E0)
#define GECDKACMLBD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C627060)
#define GECDKACMLBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6273F0)

inline static constexpr unsigned int GECDKACMLBD_TypeDefinitionIndex = 55963;

class GECDKACMLBD : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FDAMAONBEEF; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::FBHGBBPGIDE* KGABHFKCFJA; // 0x28
	::FBHGBBPGIDE* AGFBALDLKAG; // 0x30
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x38
	::FBHGBBPGIDE* PMIMEDKHEKH; // 0x40
	::UnityEngine::RectTransform* IPDALDOGBIJ; // 0x48
	::UnityEngine::RectTransform* KKDJNJDHJDJ; // 0x50
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x58
	::UnityEngine::RectTransform* KPHJBHAHMFM; // 0x60
	::UnityEngine::RectTransform* IAFIAHBDIFB; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GECDKACMLBD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GECDKACMLBD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GECDKACMLBD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GECDKACMLBD_OOMHGIGLFKE_OFFSET))(this);
	}
};
