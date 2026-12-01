#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JIJCIHOCBMF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1787A440)
#define JIJCIHOCBMF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1787A0D0)
#define JIJCIHOCBMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1787A430)

inline static constexpr unsigned int JIJCIHOCBMF_TypeDefinitionIndex = 45562;

class JIJCIHOCBMF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DLGHKHBGNOA; // 0x18
	::UnityEngine::RectTransform* OFDOCAGDBAD; // 0x20
	::JCDKDPFBJEG* FCEMKJLNEKJ; // 0x28
	::UnityEngine::RectTransform* DKPJPAIKNJB; // 0x30
	::UnityEngine::RectTransform* LBGCDBFLKED; // 0x38
	::UnityEngine::RectTransform* GFGGDMNOAKH; // 0x40
	::UnityEngine::RectTransform* JCIHBBFOMKN; // 0x48
	::JCDKDPFBJEG* EOCKCELAOPA; // 0x50
	::JCDKDPFBJEG* LPJONMKJBIL; // 0x58
	::ShaderAniHelp* JDDJDEBOAKP; // 0x60
	::JCDKDPFBJEG* IFGLIDCOEOM; // 0x68
	::JCDKDPFBJEG* JBKIKHHHONM; // 0x70
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* JMLGDPNOLKH; // 0x80
	::JCDKDPFBJEG* MBEFKJKHFDM; // 0x88
	::JCDKDPFBJEG* BGMHADDJLFD; // 0x90
	::JCDKDPFBJEG* ENBGENMLBEA; // 0x98
	::UnityEngine::RectTransform* HFBIMBGEMAD; // 0xA0
	::UnityEngine::RectTransform* AAFPJDFDILN; // 0xA8
	::UnityEngine::RectTransform* CFFDDFJFKLJ; // 0xB0
	::JCDKDPFBJEG* MNJELCPKLFG; // 0xB8
	::UnityEngine::RectTransform* KNFLKJANNED; // 0xC0
	::UnityEngine::RectTransform* OFDCBHPNBMC; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIJCIHOCBMF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JIJCIHOCBMF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JIJCIHOCBMF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
