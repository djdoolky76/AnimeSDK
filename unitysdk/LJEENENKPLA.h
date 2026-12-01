#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define LJEENENKPLA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15F0CB00)
#define LJEENENKPLA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15F0C910)
#define LJEENENKPLA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15F0C450)
#define LJEENENKPLA__CTOR_OFFSET UNITYSDK_OFFSET(0x15F0CAF0)

inline static constexpr unsigned int LJEENENKPLA_TypeDefinitionIndex = 75435;

class LJEENENKPLA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IONDFHEJMDK; // 0x18
	::EBCLJGKEICM* LJNJLBAILFO; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* CKPEFGBDLAP; // 0x28
	::UnityEngine::GameObject* GHLLILLPCIC; // 0x30
	::UnityEngine::Transform* NJIFCGCGLHG; // 0x38
	::EBCLJGKEICM* FAABEHPDLLC; // 0x40
	::FBHGBBPGIDE* OJEGMJCONCK; // 0x48
	::UnityEngine::Transform* MFIGGEJGNLJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* EMPODCKPIFG; // 0x58
	::EBCLJGKEICM* OKJCIPDKBGL; // 0x60
	::UnityEngine::Animation* PCBDGDBBGGD; // 0x68
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x70
	::UnityEngine::UI::Extension::UIImgEventTrigger* EJCPEBNGBLF; // 0x78
	::UnityEngine::GameObject* DGLOAENFFPN; // 0x80
	::UnityEngine::Transform* BCMEHODPCKN; // 0x88
	::MoleMole::MonoGamepadNavigatableList* HLJANCOFOLA; // 0x90
	::UnityEngine::Transform* DJBBDHKGAPF; // 0x98
	::EBCLJGKEICM* JHBMDLNNABN; // 0xA0
	::MonoUITableScrollV2* BOJAJPDHGIE; // 0xA8
	::UnityEngine::GameObject* HCFLCAONPCH; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* HCNGDDEADDG; // 0xB8
	::UnityEngine::Transform* FMHGPNOEDAI; // 0xC0
	::UnityEngine::GameObject* GNNFDLMCFNJ; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* MFMMNGJEOGD; // 0xD0
	::UnityEngine::Transform* NIIGOJMFCPC; // 0xD8
	::UnityEngine::GameObject* DCJCICLIIMH; // 0xE0
	::UnityEngine::Transform* MPJHNBFJBBG; // 0xE8
	::UnityEngine::UI::Text* CDEAOJDKMJD; // 0xF0
	::EBCLJGKEICM* INMIOFOMLKG; // 0xF8
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x100
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x108

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJEENENKPLA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJEENENKPLA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJEENENKPLA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJEENENKPLA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
