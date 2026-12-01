#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LNOPLIMLBDN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F5EBF0)
#define LNOPLIMLBDN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13F5EAE0)
#define LNOPLIMLBDN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F5E870)
#define LNOPLIMLBDN__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5EBE0)

inline static constexpr unsigned int LNOPLIMLBDN_TypeDefinitionIndex = 48082;

class LNOPLIMLBDN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KKGNELGHELL; // 0x18
	::UnityEngine::UI::Extension::UIButtonEx* LCFMKFKKGOE; // 0x20
	::FBHGBBPGIDE* AFOHCAPOJGK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CPBGEMMJABJ; // 0x30
	::FBHGBBPGIDE* MLKOBCPBJCC; // 0x38
	::UnityEngine::GameObject* IIOBAHEEEJK; // 0x40
	::UnityEngine::UI::Text* GPMBAJAKNPE; // 0x48
	::FBHGBBPGIDE* LLCEMGPEBDC; // 0x50
	::UnityEngine::GameObject* MHAPDHLOMME; // 0x58
	::UnityEngine::GameObject* NPLMEOCFDGD; // 0x60
	::UnityEngine::GameObject* NPJJFCBGOFN; // 0x68
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* OEMAPHMAACK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNOPLIMLBDN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNOPLIMLBDN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNOPLIMLBDN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNOPLIMLBDN_OOMHGIGLFKE_OFFSET))(this);
	}
};
