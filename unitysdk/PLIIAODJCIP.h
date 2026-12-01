#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PLIIAODJCIP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CAE25F0)
#define PLIIAODJCIP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CAE2540)
#define PLIIAODJCIP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CAE21E0)
#define PLIIAODJCIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAE25E0)

inline static constexpr unsigned int PLIIAODJCIP_TypeDefinitionIndex = 85984;

class PLIIAODJCIP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NJLCNCFHLGD; // 0x18
	::JCDKDPFBJEG* BCCCPGNINAB; // 0x20
	::UnityEngine::GameObject* ENOABPMEECK; // 0x28
	::UnityEngine::RectTransform* KMPPKHPBMEB; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::GameObject* PBIOAMENCBI; // 0x40
	::UnityEngine::GameObject* DLAPGEDFGJE; // 0x48
	::UnityEngine::GameObject* JNHAPIDGGLP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* PPDBLMFBEKA; // 0x58
	::UnityEngine::RectTransform* BFKGKBIPKPG; // 0x60
	::ShaderAniHelp* ECAFCIKKLGI; // 0x68
	::FBHGBBPGIDE* GFAAMDDGFJP; // 0x70
	::ShaderAniHelp* NFGCPBPJMEP; // 0x78
	::UnityEngine::RectTransform* LJAHKIJEKLA; // 0x80
	::UnityEngine::Transform* OPEBPOHBNMB; // 0x88
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x90
	::UnityEngine::Transform* AJDDMJEHBCP; // 0x98
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0xA0
	::UnityEngine::RectTransform* GFGGDMNOAKH; // 0xA8
	::JCDKDPFBJEG* MPGAELCGAHB; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIIAODJCIP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLIIAODJCIP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLIIAODJCIP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIIAODJCIP_OOMHGIGLFKE_OFFSET))(this);
	}
};
