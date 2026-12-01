#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSpaceList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CHAHKCBAALC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x174B41C0)
#define CHAHKCBAALC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x174B40F0)
#define CHAHKCBAALC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x174B3D70)
#define CHAHKCBAALC__CTOR_OFFSET UNITYSDK_OFFSET(0x174B41B0)

inline static constexpr unsigned int CHAHKCBAALC_TypeDefinitionIndex = 70357;

class CHAHKCBAALC : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x20
	::UnityEngine::RectTransform* PIKPJCPODLA; // 0x28
	::UnityEngine::RectTransform* NNLGHKBANDM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LENOIGGOEFP; // 0x38
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x48
	::EBCLJGKEICM* NJPDDONGKCM; // 0x50
	::UnityEngine::GameObject* BCCKGAIJODL; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* MIGMOPDHNGG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* EMHAMOHAEPI; // 0x68
	::UnityEngine::RectTransform* JKEJDEHAHBF; // 0x70
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* KLODOLHKJJA; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* MKAGLOHBPPF; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* HCPJOIKFLAA; // 0x90
	::UnityEngine::GameObject* PGPNCLMFJKA; // 0x98
	::MoleMole::MonoGamepadSpaceList* GBAFJIKHBJK; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0xB0
	::UnityEngine::RectTransform* BMNGFNDNPLF; // 0xB8
	::UnityEngine::GameObject* AGLEJILIOFF; // 0xC0
	::UnityEngine::GameObject* JCDIBDDMMBH; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHAHKCBAALC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHAHKCBAALC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHAHKCBAALC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHAHKCBAALC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
