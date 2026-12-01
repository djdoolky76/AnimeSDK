#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NIKPEAHNJKL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14FFC240)
#define NIKPEAHNJKL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14FFC1B0)
#define NIKPEAHNJKL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14FFC010)
#define NIKPEAHNJKL__CTOR_OFFSET UNITYSDK_OFFSET(0x14FFC230)

inline static constexpr unsigned int NIKPEAHNJKL_TypeDefinitionIndex = 77940;

class NIKPEAHNJKL : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* LCKLIFBAPGH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HENJDKACPII; // 0x20
	::FBHGBBPGIDE* KGLPFIDHAKC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKPEAHNJKL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NIKPEAHNJKL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NIKPEAHNJKL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKPEAHNJKL_OOMHGIGLFKE_OFFSET))(this);
	}
};
