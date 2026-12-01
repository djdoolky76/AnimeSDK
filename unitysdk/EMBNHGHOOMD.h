#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EMBNHGHOOMD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16126CC0)
#define EMBNHGHOOMD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16126BF0)
#define EMBNHGHOOMD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161268F0)
#define EMBNHGHOOMD__CTOR_OFFSET UNITYSDK_OFFSET(0x16126CB0)

inline static constexpr unsigned int EMBNHGHOOMD_TypeDefinitionIndex = 96924;

class EMBNHGHOOMD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MHPACIPADJO; // 0x18
	::UnityEngine::RectTransform* PMEMCLNHDJD; // 0x20
	::UnityEngine::RectTransform* MNIGKJOBCLK; // 0x28
	::UnityEngine::RectTransform* ICFKMABEHLA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* AIOHFNOCJJJ; // 0x38
	::UnityEngine::RectTransform* OCBFEHJNBCD; // 0x40
	::MoleMole::MonoGamepadModule* MHEKBJFCOPD; // 0x48
	::MoleMole::MonoInputKey* MJKJPOJCOKJ; // 0x50
	::JCDKDPFBJEG* NDIMDDLBADM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* JDPNGLIJEOG; // 0x60
	::FBHGBBPGIDE* IPGHLOIJFKH; // 0x68
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x70
	::MoleMole::MonoGamepadModule* KEEAIFLDFGG; // 0x78
	::JCDKDPFBJEG* MAPFKHBJHNB; // 0x80
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBNHGHOOMD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMBNHGHOOMD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMBNHGHOOMD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBNHGHOOMD_OOMHGIGLFKE_OFFSET))(this);
	}
};
