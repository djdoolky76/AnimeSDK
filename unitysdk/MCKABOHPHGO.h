#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define MCKABOHPHGO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16301640)
#define MCKABOHPHGO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16301410)
#define MCKABOHPHGO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16300FC0)
#define MCKABOHPHGO__CTOR_OFFSET UNITYSDK_OFFSET(0x16301630)

inline static constexpr unsigned int MCKABOHPHGO_TypeDefinitionIndex = 43069;

class MCKABOHPHGO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DBMNIJPFHGL; // 0x18
	::EBCLJGKEICM* IONDFHEJMDK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MJNNDKJHDFI; // 0x28
	::FBHGBBPGIDE* HBKPKDJGDIO; // 0x30
	::UnityEngine::GameObject* DPILJNKMOCP; // 0x38
	::UnityEngine::RectTransform* JJOLGPEJJJE; // 0x40
	::FBHGBBPGIDE* IGNEKILJOED; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PBJJEGDIABJ; // 0x50
	::EBCLJGKEICM* FGGDGANHLHJ; // 0x58
	::EBCLJGKEICM* OKHJMBLJCNC; // 0x60
	::MonoUITableScrollV2* EOLGAPADFAO; // 0x68
	::UnityEngine::UI::Extension::UITimeWidget* OKFELNGDMFJ; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* JBCBFEJGNKG; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* DANBHKMLMCJ; // 0x88
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* FNANENKHLIM; // 0x98
	::FBHGBBPGIDE* OBNNBNPOLBP; // 0xA0
	::EBCLJGKEICM* LJNJLBAILFO; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* ILFIGNIBHLK; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* MKLMDNBFENN; // 0xB8
	::EBCLJGKEICM* HHOAHBFGAOF; // 0xC0
	::FBHGBBPGIDE* LOIFAHCFHOH; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* EBOGAOPFJDO; // 0xD0
	::UnityEngine::GameObject* IAAIJKGFNGK; // 0xD8
	::EBCLJGKEICM* BBFMNPJJCOD; // 0xE0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKABOHPHGO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCKABOHPHGO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKABOHPHGO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCKABOHPHGO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
