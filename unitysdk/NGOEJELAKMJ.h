#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIHsrTacticsMenuButtonWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI { class HorizontalLayoutGroup; }
template <typename T> class FJPHOODKIEN_1;

#define NGOEJELAKMJ_CNFFDFFPPHO_OFFSET UNITYSDK_OFFSET(0x12A1F850)
#define NGOEJELAKMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12A1FA80)
#define NGOEJELAKMJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12A1FA30)
#define NGOEJELAKMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12A1F670)
#define NGOEJELAKMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12A1FA70)

inline static constexpr unsigned int NGOEJELAKMJ_TypeDefinitionIndex = 45557;

class NGOEJELAKMJ : public ::NCDBOLPGMJP
{
public:
	::UIControllerExtensionData* NHDDFFONOJC; // 0x18
	::JCDKDPFBJEG* IHMLECEGFFH; // 0x20
	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIHsrTacticsMenuButtonWidgetController*>*>* LJIBCDBOMAA; // 0x28
	::UnityEngine::UI::HorizontalLayoutGroup* HHEPBNCJDIN; // 0x30
	::JCDKDPFBJEG* EGMLGFJHHHL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGOEJELAKMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGOEJELAKMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIHsrTacticsMenuButtonWidgetController*>*>* CNFFDFFPPHO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIHsrTacticsMenuButtonWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGOEJELAKMJ_CNFFDFFPPHO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGOEJELAKMJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGOEJELAKMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
