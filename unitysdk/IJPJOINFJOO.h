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

#define IJPJOINFJOO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166DB4B0)
#define IJPJOINFJOO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x166DB360)
#define IJPJOINFJOO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166DB050)
#define IJPJOINFJOO__CTOR_OFFSET UNITYSDK_OFFSET(0x166DB4A0)

inline static constexpr unsigned int IJPJOINFJOO_TypeDefinitionIndex = 60968;

class IJPJOINFJOO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x18
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x20
	::JCDKDPFBJEG* LEGDOKJAABD; // 0x28
	::UnityEngine::Transform* DOFFJHONBOD; // 0x30
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x38
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x40
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x48
	::FBHGBBPGIDE* IPADACHJGMN; // 0x50
	::JCDKDPFBJEG* OAKLOBJLLKD; // 0x58
	::UnityEngine::GameObject* KNINPKAAPGP; // 0x60
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x68
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x70
	::JCDKDPFBJEG* IPALPNCEKGM; // 0x78
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJPJOINFJOO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJPJOINFJOO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJPJOINFJOO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJPJOINFJOO_OOMHGIGLFKE_OFFSET))(this);
	}
};
