#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralPopUpHintWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }
template <typename T> class DKHLMKMHCDN_1;

#define EJONJPLBEJB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17CF7F00)
#define EJONJPLBEJB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17CF7E10)
#define EJONJPLBEJB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17CF7C40)
#define EJONJPLBEJB__CTOR_OFFSET UNITYSDK_OFFSET(0x17CF7EF0)

inline static constexpr unsigned int EJONJPLBEJB_TypeDefinitionIndex = 62137;

class EJONJPLBEJB : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralPopUpHintWidgetController*>* GKNOKIKNKNO; // 0x18
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x20
	::UnityEngine::UI::Extension::UIToggleButton* ABMLHIKLDJG; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJONJPLBEJB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJONJPLBEJB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJONJPLBEJB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJONJPLBEJB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
