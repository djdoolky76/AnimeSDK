#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define PAIMHIPMAOB_AMNLILJPBEF_OFFSET UNITYSDK_OFFSET(0x14A713B0)
#define PAIMHIPMAOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A71670)
#define PAIMHIPMAOB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14A715A0)
#define PAIMHIPMAOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A71100)
#define PAIMHIPMAOB__CTOR_OFFSET UNITYSDK_OFFSET(0x14A71660)

inline static constexpr unsigned int PAIMHIPMAOB_TypeDefinitionIndex = 59894;

class PAIMHIPMAOB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LGINGEJPNCF; // 0x18
	::MoleMole::MonoGamepadNestedListDelegate* OKFECDNKLHA; // 0x20
	::MonoUITableScrollV2* ECCMPMEBNLL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HJIEKCDFMBB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HIMBAPPAHLA; // 0x38
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* PNLOEAABPBM; // 0x40
	::UnityEngine::RectTransform* FJDMOIDDOED; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MPCGFJIILNP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NFKHNGHOCID; // 0x58
	::FBHGBBPGIDE* HPANAIDFMFG; // 0x60
	::MonoUITableScrollV2* ILJBLEFLANJ; // 0x68
	::UnityEngine::RectTransform* JOADLKEEAKL; // 0x70
	::FBHGBBPGIDE* DBMCKFJNLIK; // 0x78
	::UnityEngine::Transform* LNBMAOJEOJH; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* ODBMIBCCJCB; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAIMHIPMAOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAIMHIPMAOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAIMHIPMAOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAIMHIPMAOB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* AMNLILJPBEF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAIMHIPMAOB_AMNLILJPBEF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
