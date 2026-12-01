#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LABCONFLMFF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180B8360)
#define LABCONFLMFF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180B82D0)
#define LABCONFLMFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180B8000)
#define LABCONFLMFF__CTOR_OFFSET UNITYSDK_OFFSET(0x180B8350)

inline static constexpr unsigned int LABCONFLMFF_TypeDefinitionIndex = 96237;

class LABCONFLMFF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::ShaderAniHelp* FHBMMMAAPOB; // 0x20
	::JCDKDPFBJEG* ECIFHMBJEFG; // 0x28
	::UnityEngine::GameObject* HONGIGDMILO; // 0x30
	::JCDKDPFBJEG* EFOPLHCNLON; // 0x38
	::UnityEngine::GameObject* LCKOFKCBHCP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* PPDBLMFBEKA; // 0x48
	::ShaderAniHelp* BJILOIOAEJO; // 0x50
	::JCDKDPFBJEG* EIDEPMJKEMH; // 0x58
	::UnityEngine::GameObject* CJADFJJLPLA; // 0x60
	::JCDKDPFBJEG* EGMLGFJHHHL; // 0x68
	::UnityEngine::GameObject* DCDMEMGNCNA; // 0x70
	::JCDKDPFBJEG* OCLCBAIDMLF; // 0x78
	::UnityEngine::GameObject* DGPGAACAIPM; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LABCONFLMFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LABCONFLMFF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LABCONFLMFF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LABCONFLMFF_OOMHGIGLFKE_OFFSET))(this);
	}
};
