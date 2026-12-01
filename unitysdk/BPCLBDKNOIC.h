#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
template <typename T> class GAHFEIFNJIF_1;

#define BPCLBDKNOIC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D678730)
#define BPCLBDKNOIC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D678680)
#define BPCLBDKNOIC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D6784A0)
#define BPCLBDKNOIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D678720)

inline static constexpr unsigned int BPCLBDKNOIC_TypeDefinitionIndex = 39910;

class BPCLBDKNOIC : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoInputKey* BEEHGFPPKJL; // 0x18
	::MoleMole::MonoGamepadModule* IIAMHNJGLIF; // 0x20
	::EBCLJGKEICM* MJKJPOJCOKJ; // 0x28
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* PCMLGACGJBD; // 0x38
	::MoleMole::UIGeneralButtonController* PNOBMJALFGJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCLBDKNOIC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPCLBDKNOIC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPCLBDKNOIC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCLBDKNOIC_OOMHGIGLFKE_OFFSET))(this);
	}
};
