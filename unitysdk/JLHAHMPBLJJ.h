#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JLHAHMPBLJJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F18E80)
#define JLHAHMPBLJJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F18C80)
#define JLHAHMPBLJJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F18880)
#define JLHAHMPBLJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18F18E70)

inline static constexpr unsigned int JLHAHMPBLJJ_TypeDefinitionIndex = 67524;

class JLHAHMPBLJJ : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* JNCIHJKDLKM; // 0x18
	::FBHGBBPGIDE* JCCJOCJPCPK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EJJBFFLFHFP; // 0x28
	::FBHGBBPGIDE* MCMLFMIGCIO; // 0x30
	::EBCLJGKEICM* HLHLHOIFEDM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BOHOAGKNJND; // 0x40
	::MoleMole::NotificationBadgeEx* KMMENNMJGHE; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* IEIKHFOLFGH; // 0x58
	::FBHGBBPGIDE* INNGOJLJGMF; // 0x60
	::FBHGBBPGIDE* MABCHMBJODG; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* HCHPNPKBGKP; // 0x70
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x80
	::EBCLJGKEICM* BOIADFEDDMJ; // 0x88
	::EBCLJGKEICM* CMOEGEEPHAM; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* LAHHJCMDICF; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* LGLKBMGLAHE; // 0xA0
	::EBCLJGKEICM* HPPEKOJINNN; // 0xA8
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0xB0
	::UnityEngine::GameObject* BEOLIEDJPIM; // 0xB8
	::FBHGBBPGIDE* DACHLDHJMAN; // 0xC0
	::UnityEngine::GameObject* CAIDLBGJCLA; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHAHMPBLJJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JLHAHMPBLJJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHAHMPBLJJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JLHAHMPBLJJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
