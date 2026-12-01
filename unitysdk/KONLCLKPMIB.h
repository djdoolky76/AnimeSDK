#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDoubleTipsInfoWidgetController; }
namespace MoleMole { class UIWishlistTargetAvatarPopupWidgetController; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define KONLCLKPMIB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180B27A0)
#define KONLCLKPMIB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180B2550)
#define KONLCLKPMIB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180B20B0)
#define KONLCLKPMIB__CTOR_OFFSET UNITYSDK_OFFSET(0x180B2790)

inline static constexpr unsigned int KONLCLKPMIB_TypeDefinitionIndex = 82238;

class KONLCLKPMIB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PDLDJEMGGKE; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* HOLONBKPHPN; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* GMKDKHMOEGN; // 0x28
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x30
	::EBCLJGKEICM* FJPADPLNOBB; // 0x38
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x40
	::UnityEngine::Transform* HBECBIHICJP; // 0x48
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x50
	::EBCLJGKEICM* JHBMDLNNABN; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* NAHACPLGNGC; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UIDoubleTipsInfoWidgetController*>* DAHOGDMALOP; // 0x68
	::EBCLJGKEICM* ELEDEKOJEBP; // 0x70
	::GAHFEIFNJIF_1<::System::Object*>* NGPCPPKBNBO; // 0x78
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistTargetAvatarPopupWidgetController*>* KEFOJJHJNFJ; // 0x80
	::GAHFEIFNJIF_1<::System::Object*>* MCBLFNDDPMK; // 0x88
	::EBCLJGKEICM* AKHJCNEIHNN; // 0x90
	::EBCLJGKEICM* DMLKIKEKAHK; // 0x98
	::FBHGBBPGIDE* KEHJKJAHDND; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0xA8
	::UnityEngine::RectTransform* DDPLFECOLNF; // 0xB0
	::UnityEngine::RectTransform* FPMGLPJKDMB; // 0xB8
	::UnityEngine::Transform* HIAKOPMLMOH; // 0xC0
	::UnityEngine::RectTransform* DPAKDEHKGDI; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KONLCLKPMIB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KONLCLKPMIB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KONLCLKPMIB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KONLCLKPMIB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
