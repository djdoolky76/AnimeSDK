#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EFLFAEJBHNB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17173710)
#define EFLFAEJBHNB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17173640)
#define EFLFAEJBHNB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x171734D0)
#define EFLFAEJBHNB__CTOR_OFFSET UNITYSDK_OFFSET(0x17173700)

inline static constexpr unsigned int EFLFAEJBHNB_TypeDefinitionIndex = 57169;

class EFLFAEJBHNB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* NGHBGPCKJCF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MMHPAMJIIPG; // 0x20
	::FBHGBBPGIDE* KNDLKLAKFGM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLFAEJBHNB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFLFAEJBHNB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLFAEJBHNB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFLFAEJBHNB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
