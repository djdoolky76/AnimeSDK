#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIBabeltowerMenuBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define EPFNOLOHHOJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17139F40)
#define EPFNOLOHHOJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17139E70)
#define EPFNOLOHHOJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17139C60)
#define EPFNOLOHHOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17139F30)

inline static constexpr unsigned int EPFNOLOHHOJ_TypeDefinitionIndex = 67866;

class EPFNOLOHHOJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LJMLGOGNDMJ; // 0x18
	::MoleMole::NotificationBadge* BHHAPHEPPIJ; // 0x20
	::EBCLJGKEICM* LJNJLBAILFO; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIBabeltowerMenuBtnWidgetController*>* ANPGFDBEPAJ; // 0x30
	::UnityEngine::RectTransform* ICEDAPIDDNG; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIBabeltowerMenuBtnWidgetController*>* IBFBOIBJPBP; // 0x40
	::MoleMole::NotificationBadge* EOCPBFIGEJC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFNOLOHHOJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPFNOLOHHOJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPFNOLOHHOJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPFNOLOHHOJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
