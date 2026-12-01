#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PMMFDOIFPEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16611060)
#define PMMFDOIFPEF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16610EF0)
#define PMMFDOIFPEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16610B30)
#define PMMFDOIFPEF__CTOR_OFFSET UNITYSDK_OFFSET(0x16611050)

inline static constexpr unsigned int PMMFDOIFPEF_TypeDefinitionIndex = 96685;

class PMMFDOIFPEF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BNCJBDKAOCE; // 0x18
	::UnityEngine::GameObject* HFJDKPDABDI; // 0x20
	::EFDJPODAPIJ* GFFCOFNFFBE; // 0x28
	::UnityEngine::GameObject* BPKAAMIDIPI; // 0x30
	::FBHGBBPGIDE* BAKHAEPOJHH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PDFOCMPCFGM; // 0x40
	::UnityEngine::GameObject* FBPHMFJDNAA; // 0x48
	::JCDKDPFBJEG* OLNEMNHGHPE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* DLDIJAJJPAL; // 0x58
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x60
	::UnityEngine::GameObject* IBPOAANHBKI; // 0x68
	::FBHGBBPGIDE* PNFODCPNPLM; // 0x70
	::JCDKDPFBJEG* DACDNONCFLE; // 0x78
	::UnityEngine::GameObject* CAIDLBGJCLA; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* COPLDFAOLHL; // 0x88
	::FBHGBBPGIDE* EEDBAJPLNCD; // 0x90
	::UnityEngine::GameObject* CPDKGFMDNPO; // 0x98
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0xA0
	::FBHGBBPGIDE* OHKFAGHKBAE; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMMFDOIFPEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMMFDOIFPEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMMFDOIFPEF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMMFDOIFPEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
