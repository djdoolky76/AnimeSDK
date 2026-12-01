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

#define FIPCAADJPFB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1672A810)
#define FIPCAADJPFB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1672A780)
#define FIPCAADJPFB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1672A4B0)
#define FIPCAADJPFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1672A800)

inline static constexpr unsigned int FIPCAADJPFB_TypeDefinitionIndex = 83116;

class FIPCAADJPFB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HONGIGDMILO; // 0x18
	::UnityEngine::GameObject* DCDMEMGNCNA; // 0x20
	::ShaderAniHelp* BJILOIOAEJO; // 0x28
	::UnityEngine::GameObject* LCKOFKCBHCP; // 0x30
	::UnityEngine::GameObject* CJADFJJLPLA; // 0x38
	::JCDKDPFBJEG* OCLCBAIDMLF; // 0x40
	::ShaderAniHelp* FHBMMMAAPOB; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PPDBLMFBEKA; // 0x50
	::JCDKDPFBJEG* ECIFHMBJEFG; // 0x58
	::JCDKDPFBJEG* EGMLGFJHHHL; // 0x60
	::UnityEngine::GameObject* DGPGAACAIPM; // 0x68
	::JCDKDPFBJEG* EFOPLHCNLON; // 0x70
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x78
	::JCDKDPFBJEG* EIDEPMJKEMH; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIPCAADJPFB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIPCAADJPFB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIPCAADJPFB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIPCAADJPFB_OOMHGIGLFKE_OFFSET))(this);
	}
};
