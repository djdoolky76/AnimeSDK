#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBottomRewardInfoWidgetController; }
namespace MoleMole { class UIGeneralItemBtnWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define POFJMFMLNNA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1313AAB0)
#define POFJMFMLNNA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1313A940)
#define POFJMFMLNNA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1313A5D0)
#define POFJMFMLNNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1313AAA0)

inline static constexpr unsigned int POFJMFMLNNA_TypeDefinitionIndex = 65684;

class POFJMFMLNNA : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBottomRewardInfoWidgetController*>* GIFLMMGIKLH; // 0x18
	::UnityEngine::GameObject* LBNPBAHHBJI; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x28
	::FBHGBBPGIDE* GEPJEDHFEOM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CGMNPJKPKDC; // 0x38
	::UnityEngine::RectTransform* NPJJFCBGOFN; // 0x40
	::MoleMole::MonoGamepadNavigatableList* BJJHNNOPEPE; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralItemBtnWidgetController*>* PMNBOEMKMAF; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x58
	::EBCLJGKEICM* OGOAFPJOCLK; // 0x60
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x68
	::EBCLJGKEICM* PBEPENKJDFA; // 0x70
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* NJMFCBIKMNF; // 0x80
	::EBCLJGKEICM* OCKAIFEAEPB; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* AJGKOPKLNKI; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* EHAMOEIOBLK; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POFJMFMLNNA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POFJMFMLNNA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POFJMFMLNNA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POFJMFMLNNA_OOMHGIGLFKE_OFFSET))(this);
	}
};
