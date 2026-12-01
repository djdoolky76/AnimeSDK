#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define BEMPEDEPMEA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x114C5390)
#define BEMPEDEPMEA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x114C5250)
#define BEMPEDEPMEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x114C4F40)
#define BEMPEDEPMEA__CTOR_OFFSET UNITYSDK_OFFSET(0x114C5380)

inline static constexpr unsigned int BEMPEDEPMEA_TypeDefinitionIndex = 61627;

class BEMPEDEPMEA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x18
	::UnityEngine::GameObject* KNINPKAAPGP; // 0x20
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x28
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x30
	::JCDKDPFBJEG* IPALPNCEKGM; // 0x38
	::FBHGBBPGIDE* IPADACHJGMN; // 0x40
	::UnityEngine::Transform* DOFFJHONBOD; // 0x48
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x50
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x58
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x60
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x68
	::JCDKDPFBJEG* LEGDOKJAABD; // 0x70
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x78
	::JCDKDPFBJEG* OAKLOBJLLKD; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEMPEDEPMEA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEMPEDEPMEA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEMPEDEPMEA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEMPEDEPMEA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
