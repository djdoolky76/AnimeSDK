#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AEMIEMHGJGA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1469FE00)
#define AEMIEMHGJGA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1469FD20)
#define AEMIEMHGJGA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1469F9E0)
#define AEMIEMHGJGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1469FDF0)

inline static constexpr unsigned int AEMIEMHGJGA_TypeDefinitionIndex = 62991;

class AEMIEMHGJGA : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* MDBKAPMJEML; // 0x18
	::MoleMole::NotificationBadge* EMIGKMCEMEM; // 0x20
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x28
	::UnityEngine::RectTransform* MLIMPHOBJJH; // 0x30
	::MonoUITableScrollV2* OFAAIELENHE; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* FPCDLINKLGE; // 0x40
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KJFJHCFKNAI; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* PKMCPNAHIEN; // 0x58
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x68
	::UnityEngine::RectTransform* LDFACDBALAN; // 0x70
	::EBCLJGKEICM* HNFLLDHAGBM; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* EDAJDOHOCPL; // 0x80
	::EBCLJGKEICM* JOKCMLELMAD; // 0x88
	::MoleMole::NotificationBadge* LGJIFPDAOIC; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* OBFGMAJALJB; // 0x98
	::UnityEngine::RectTransform* CPNGDLKJMCM; // 0xA0
	::EBCLJGKEICM* DJOJIILBICL; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMIEMHGJGA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AEMIEMHGJGA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMIEMHGJGA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AEMIEMHGJGA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
