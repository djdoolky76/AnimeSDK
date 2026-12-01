#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GNBJJBLCCMG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15205CB0)
#define GNBJJBLCCMG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15205C20)
#define GNBJJBLCCMG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15205970)
#define GNBJJBLCCMG__CTOR_OFFSET UNITYSDK_OFFSET(0x15205CA0)

inline static constexpr unsigned int GNBJJBLCCMG_TypeDefinitionIndex = 75095;

class GNBJJBLCCMG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AKPLOCCFALF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PODOJGJJLNC; // 0x20
	::UnityEngine::GameObject* DHCNLCMBHHA; // 0x28
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* AJAJKCNIAKG; // 0x30
	::UnityEngine::RectTransform* MLIMPHOBJJH; // 0x38
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x40
	::JCDKDPFBJEG* BKNOHNENDFA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* CDEAOJDKMJD; // 0x50
	::JCDKDPFBJEG* LNNFCLJKPOK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* IPNIMCICAHP; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* AIKAJMCPBKN; // 0x68
	::UnityEngine::RectTransform* LNMPMAFLDPO; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* MGGFCBGMPGP; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* FLCOILAHLAF; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBJJBLCCMG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNBJJBLCCMG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBJJBLCCMG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNBJJBLCCMG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
