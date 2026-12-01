#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class RectTransform; }

#define FFMDILDCKHP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x154ED940)
#define FFMDILDCKHP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x154ED7D0)
#define FFMDILDCKHP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x154ED410)
#define FFMDILDCKHP__CTOR_OFFSET UNITYSDK_OFFSET(0x154ED930)

inline static constexpr unsigned int FFMDILDCKHP_TypeDefinitionIndex = 90291;

class FFMDILDCKHP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* ECEHFJHJJME; // 0x18
	::UnityEngine::CanvasGroup* DGFEBLJHJKI; // 0x20
	::UnityEngine::ParticleSystem* DCCLFNCPHKD; // 0x28
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x30
	::JCDKDPFBJEG* GKLGKHEAINM; // 0x38
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x40
	::JCDKDPFBJEG* BLFENJNDDAD; // 0x48
	::UnityEngine::RectTransform* IKLJMNMMFKI; // 0x50
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x58
	::FBHGBBPGIDE* KAOPLBINHOG; // 0x60
	::FBHGBBPGIDE* AJHJOHACFKA; // 0x68
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x70
	::FBHGBBPGIDE* NHELFGMBECO; // 0x78
	::UnityEngine::RectTransform* NFJEPLHCOOI; // 0x80
	::UnityEngine::RectTransform* DOLPPPEFNFN; // 0x88
	::UnityEngine::RectTransform* KGALKFDFAGC; // 0x90
	::FBHGBBPGIDE* MNNJEKOBBGB; // 0x98
	::UnityEngine::RectTransform* BDPDILBGCAP; // 0xA0
	::UnityEngine::RectTransform* PJCJALINGPB; // 0xA8
	::UnityEngine::RectTransform* PHFIGFDPKAG; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMDILDCKHP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFMDILDCKHP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFMDILDCKHP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFMDILDCKHP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
