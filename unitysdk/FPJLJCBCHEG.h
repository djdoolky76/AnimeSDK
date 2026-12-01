#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define FPJLJCBCHEG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17777E70)
#define FPJLJCBCHEG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17777D80)
#define FPJLJCBCHEG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17777BF0)
#define FPJLJCBCHEG__CTOR_OFFSET UNITYSDK_OFFSET(0x17777E60)

inline static constexpr unsigned int FPJLJCBCHEG_TypeDefinitionIndex = 83829;

class FPJLJCBCHEG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Extension::UIToggleButton* JNLMAKNBPLP; // 0x20
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x28
	::FBHGBBPGIDE* GLNIFGOANOE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJLJCBCHEG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPJLJCBCHEG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPJLJCBCHEG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJLJCBCHEG_OOMHGIGLFKE_OFFSET))(this);
	}
};
