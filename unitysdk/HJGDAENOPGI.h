#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoGeneralLevelUpConfig;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HJGDAENOPGI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xD0007D0)
#define HJGDAENOPGI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xD000740)
#define HJGDAENOPGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xD000590)
#define HJGDAENOPGI__CTOR_OFFSET UNITYSDK_OFFSET(0xD0007C0)

inline static constexpr unsigned int HJGDAENOPGI_TypeDefinitionIndex = 71533;

class HJGDAENOPGI : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* KKDGDLEJEGH; // 0x18
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x28
	::MonoGeneralLevelUpConfig* LJCBHDIOOEK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGDAENOPGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJGDAENOPGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJGDAENOPGI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGDAENOPGI_OOMHGIGLFKE_OFFSET))(this);
	}
};
