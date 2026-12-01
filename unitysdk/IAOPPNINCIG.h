#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IAOPPNINCIG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18DDDEA0)
#define IAOPPNINCIG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18DDDD10)
#define IAOPPNINCIG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18DDD9D0)
#define IAOPPNINCIG__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDDE90)

inline static constexpr unsigned int IAOPPNINCIG_TypeDefinitionIndex = 60214;

class IAOPPNINCIG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NPLMEOCFDGD; // 0x18
	::UnityEngine::GameObject* IIOBAHEEEJK; // 0x20
	::FBHGBBPGIDE* AFOHCAPOJGK; // 0x28
	::UnityEngine::GameObject* KKGNELGHELL; // 0x30
	::FBHGBBPGIDE* IKNBGMPNNHE; // 0x38
	::FBHGBBPGIDE* LLCEMGPEBDC; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LGJOBHMNLIJ; // 0x48
	::UnityEngine::Transform* GIDPJEJAGIE; // 0x50
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x58
	::UnityEngine::GameObject* NPJJFCBGOFN; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* ALBLIHIIEGH; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* OEMAPHMAACK; // 0x70
	::UnityEngine::UI::Text* GPMBAJAKNPE; // 0x78
	::UnityEngine::GameObject* MHAPDHLOMME; // 0x80
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x88
	::UnityEngine::GameObject* GFFDLOHCFMK; // 0x90
	::FBHGBBPGIDE* MLKOBCPBJCC; // 0x98
	::FBHGBBPGIDE* ANOMIBMDNHL; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOPPNINCIG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IAOPPNINCIG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOPPNINCIG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IAOPPNINCIG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
