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

#define DMDFMPIEBMC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A23690)
#define DMDFMPIEBMC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A23540)
#define DMDFMPIEBMC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A23230)
#define DMDFMPIEBMC__CTOR_OFFSET UNITYSDK_OFFSET(0x19A23680)

inline static constexpr unsigned int DMDFMPIEBMC_TypeDefinitionIndex = 73668;

class DMDFMPIEBMC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x18
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x20
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x28
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x30
	::JCDKDPFBJEG* IPALPNCEKGM; // 0x38
	::FBHGBBPGIDE* IPADACHJGMN; // 0x40
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x48
	::JCDKDPFBJEG* LEGDOKJAABD; // 0x50
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x58
	::UnityEngine::GameObject* KNINPKAAPGP; // 0x60
	::JCDKDPFBJEG* OAKLOBJLLKD; // 0x68
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x70
	::UnityEngine::Transform* DOFFJHONBOD; // 0x78
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMDFMPIEBMC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMDFMPIEBMC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMDFMPIEBMC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMDFMPIEBMC_OOMHGIGLFKE_OFFSET))(this);
	}
};
