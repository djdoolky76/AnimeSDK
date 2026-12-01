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

#define JJLOAEPJEDA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DBA6D0)
#define JJLOAEPJEDA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DBA590)
#define JJLOAEPJEDA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DBA280)
#define JJLOAEPJEDA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBA6C0)

inline static constexpr unsigned int JJLOAEPJEDA_TypeDefinitionIndex = 66398;

class JJLOAEPJEDA : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* OAKLOBJLLKD; // 0x18
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x20
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x28
	::JCDKDPFBJEG* IPALPNCEKGM; // 0x30
	::FBHGBBPGIDE* IPADACHJGMN; // 0x38
	::UnityEngine::GameObject* KNINPKAAPGP; // 0x40
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x48
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x50
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x58
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x60
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x68
	::UnityEngine::Transform* DOFFJHONBOD; // 0x70
	::JCDKDPFBJEG* LEGDOKJAABD; // 0x78
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJLOAEPJEDA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJLOAEPJEDA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJLOAEPJEDA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJLOAEPJEDA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
