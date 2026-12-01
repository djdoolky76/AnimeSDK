#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GCBPDKALHNB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BFEF860)
#define GCBPDKALHNB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1BFEF790)
#define GCBPDKALHNB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BFEF580)
#define GCBPDKALHNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFEF850)

inline static constexpr unsigned int GCBPDKALHNB_TypeDefinitionIndex = 84823;

class GCBPDKALHNB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HNFAODCJMNE; // 0x18
	::FBHGBBPGIDE* PNBBNEBAAJH; // 0x20
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x28
	::FBHGBBPGIDE* HNKPBOGDHLE; // 0x30
	::FBHGBBPGIDE* MAONGLHPEOG; // 0x38
	::JCDKDPFBJEG* JPBHGPFFJHO; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCBPDKALHNB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCBPDKALHNB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCBPDKALHNB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCBPDKALHNB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
