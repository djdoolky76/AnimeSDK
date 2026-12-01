#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define PIFANAAACMF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16601450)
#define PIFANAAACMF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x166012D0)
#define PIFANAAACMF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16601080)
#define PIFANAAACMF__CTOR_OFFSET UNITYSDK_OFFSET(0x16601440)

inline static constexpr unsigned int PIFANAAACMF_TypeDefinitionIndex = 79457;

class PIFANAAACMF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x18
	::FBHGBBPGIDE* HFFDCBHAOLB; // 0x20
	::FBHGBBPGIDE* EIKMMCLKAHC; // 0x28
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x30
	::MoleMole::MonoGamepadSelectable* GIFFMOBCPBO; // 0x38
	::EBCLJGKEICM* MPFMMCALJLO; // 0x40
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x48
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x50
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFANAAACMF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIFANAAACMF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFANAAACMF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIFANAAACMF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
