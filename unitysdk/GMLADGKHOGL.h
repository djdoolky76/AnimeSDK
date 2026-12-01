#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GMLADGKHOGL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15203250)
#define GMLADGKHOGL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15203070)
#define GMLADGKHOGL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15202CF0)
#define GMLADGKHOGL__CTOR_OFFSET UNITYSDK_OFFSET(0x15203240)

inline static constexpr unsigned int GMLADGKHOGL_TypeDefinitionIndex = 79963;

class GMLADGKHOGL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* AMILLAHONAJ; // 0x18
	::UnityEngine::UI::Extension::UIButtonEx* LCFMKFKKGOE; // 0x20
	::FBHGBBPGIDE* GADPGKFFCHO; // 0x28
	::FBHGBBPGIDE* EPGDJDBEINL; // 0x30
	::FBHGBBPGIDE* KFMEIFOPGJB; // 0x38
	::FBHGBBPGIDE* AFOHCAPOJGK; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* IBAFLFKHKEJ; // 0x48
	::UnityEngine::GameObject* MHAPDHLOMME; // 0x50
	::EBCLJGKEICM* DHEJDDPPFGB; // 0x58
	::UnityEngine::GameObject* KKGNELGHELL; // 0x60
	::FBHGBBPGIDE* BKBBEIKFEPP; // 0x68
	::UnityEngine::GameObject* NPJJFCBGOFN; // 0x70
	::FBHGBBPGIDE* IHNNILDMIGC; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* CKDIPPIDBAB; // 0x80
	::UnityEngine::GameObject* NPLMEOCFDGD; // 0x88
	::FBHGBBPGIDE* DMMABIIGLKC; // 0x90
	::UnityEngine::UI::Text* GPMBAJAKNPE; // 0x98
	::UnityEngine::GameObject* IIOBAHEEEJK; // 0xA0
	::FBHGBBPGIDE* PHLNKCBDKKJ; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLADGKHOGL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMLADGKHOGL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMLADGKHOGL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLADGKHOGL_OOMHGIGLFKE_OFFSET))(this);
	}
};
