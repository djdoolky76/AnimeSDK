#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define GHJNOGNEGIA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11703280)
#define GHJNOGNEGIA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11703120)
#define GHJNOGNEGIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11702D10)
#define GHJNOGNEGIA__CTOR_OFFSET UNITYSDK_OFFSET(0x11703270)

inline static constexpr unsigned int GHJNOGNEGIA_TypeDefinitionIndex = 49074;

class GHJNOGNEGIA : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* CINFFCNMHIN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HMLEHPNKKKP; // 0x20
	::UnityEngine::Transform* DNBAFMCABIL; // 0x28
	::MonoUITableScrollV2* LOCFKFFBKOB; // 0x30
	::EBCLJGKEICM* KJIKEAOACOI; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::EBCLJGKEICM* EKJLFJMJENN; // 0x48
	::EBCLJGKEICM* LOGHOCJEMAD; // 0x50
	::UnityEngine::GameObject* HGEKNBHBJLE; // 0x58
	::UnityEngine::RectTransform* GHLLILLPCIC; // 0x60
	::UnityEngine::GameObject* NFCDDLHHLNB; // 0x68
	::UnityEngine::GameObject* JCEKELOMDNF; // 0x70
	::UnityEngine::RectTransform* BAJAHLBCPEP; // 0x78
	::UnityEngine::GameObject* IHDLHOJGBLN; // 0x80
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x88
	::UnityEngine::GameObject* EDEKKEFPPDK; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* CNNEAADDPMA; // 0x98
	::EBCLJGKEICM* ILPFCDOFILA; // 0xA0
	::UnityEngine::GameObject* GKKFCAIINPI; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* NPJDGFOHKCL; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* CGMGNLMPPKG; // 0xB8
	::MoleMole::MonoGamepadModule* NPJCGCFICAK; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* GMIEKCOCEEC; // 0xC8
	::EBCLJGKEICM* JDMJIJFHKAC; // 0xD0
	::UnityEngine::GameObject* HFNNNGLPDGI; // 0xD8
	::UnityEngine::GameObject* ENOABPMEECK; // 0xE0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJNOGNEGIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GHJNOGNEGIA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJNOGNEGIA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GHJNOGNEGIA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
