#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GBCDKDFOBAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x134CA5D0)
#define GBCDKDFOBAC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x134CA460)
#define GBCDKDFOBAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x134CA050)
#define GBCDKDFOBAC__CTOR_OFFSET UNITYSDK_OFFSET(0x134CA5C0)

inline static constexpr unsigned int GBCDKDFOBAC_TypeDefinitionIndex = 83386;

class GBCDKDFOBAC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x18
	::FBHGBBPGIDE* AJHJOHACFKA; // 0x20
	::UnityEngine::RectTransform* PJCJALINGPB; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30
	::FBHGBBPGIDE* MNNJEKOBBGB; // 0x38
	::FBHGBBPGIDE* NHELFGMBECO; // 0x40
	::JCDKDPFBJEG* BLFENJNDDAD; // 0x48
	::FBHGBBPGIDE* KAOPLBINHOG; // 0x50
	::MoleMole::MonoInputKey* NBOIPPDFGLL; // 0x58
	::UnityEngine::RectTransform* BDPDILBGCAP; // 0x60
	::UnityEngine::RectTransform* PHFIGFDPKAG; // 0x68
	::UnityEngine::RectTransform* KGALKFDFAGC; // 0x70
	::FBHGBBPGIDE* ECEHFJHJJME; // 0x78
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x80
	::UnityEngine::RectTransform* DOLPPPEFNFN; // 0x88
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x90
	::UnityEngine::CanvasGroup* DGFEBLJHJKI; // 0x98
	::UnityEngine::RectTransform* NFJEPLHCOOI; // 0xA0
	::JCDKDPFBJEG* GKLGKHEAINM; // 0xA8
	::UnityEngine::RectTransform* IKLJMNMMFKI; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0xB8
	::UnityEngine::ParticleSystem* DCCLFNCPHKD; // 0xC0
	::UnityEngine::GameObject* ENOABPMEECK; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCDKDFOBAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBCDKDFOBAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCDKDFOBAC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBCDKDFOBAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
