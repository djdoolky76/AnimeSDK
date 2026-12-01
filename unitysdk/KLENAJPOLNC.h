#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UISummerFishAquariumStarWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define KLENAJPOLNC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14AECE60)
#define KLENAJPOLNC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14AECD40)
#define KLENAJPOLNC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14AECA40)
#define KLENAJPOLNC__CTOR_OFFSET UNITYSDK_OFFSET(0x14AECE50)

inline static constexpr unsigned int KLENAJPOLNC_TypeDefinitionIndex = 72427;

class KLENAJPOLNC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PKNFDKMDKEC; // 0x18
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x20
	::FBHGBBPGIDE* DEICEEFKJCL; // 0x28
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UISummerFishAquariumStarWidgetController*>* EHJJBAKIGJC; // 0x38
	::UnityEngine::GameObject* CAIDLBGJCLA; // 0x40
	::MoleMole::NotificationBadge* AIIHBFCEOHD; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x50
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x58
	::UnityEngine::GameObject* FKDKFCLMKBE; // 0x60
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x68
	::EBCLJGKEICM* PNOBMJALFGJ; // 0x70
	::FBHGBBPGIDE* MNNJEKOBBGB; // 0x78
	::UnityEngine::GameObject* FOJBCHAGAMN; // 0x80
	::UnityEngine::GameObject* BOCKDGILJPE; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLENAJPOLNC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLENAJPOLNC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLENAJPOLNC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLENAJPOLNC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
