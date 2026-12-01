#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIActivityLambGiftItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define BLCACCOGMOL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B5685C0)
#define BLCACCOGMOL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B5684C0)
#define BLCACCOGMOL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B568200)
#define BLCACCOGMOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5685B0)

inline static constexpr unsigned int BLCACCOGMOL_TypeDefinitionIndex = 97139;

class BLCACCOGMOL : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIActivityLambGiftItemWidgetController*>* LEEIJJEIAPJ; // 0x18
	::UnityEngine::GameObject* NDMHCIHKCEB; // 0x20
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIActivityLambGiftItemWidgetController*>* FDIOILBKFJJ; // 0x30
	::UnityEngine::GameObject* OBEMNNIBCFD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* LCOKBNEHLPE; // 0x40
	::FBHGBBPGIDE* GEFMELIHKEL; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* JAANLLLBDFJ; // 0x50
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x58
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* NDMMDIPNIFM; // 0x68
	::UnityEngine::GameObject* AGHNLPBNGHO; // 0x70
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCACCOGMOL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLCACCOGMOL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BLCACCOGMOL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCACCOGMOL_OOMHGIGLFKE_OFFSET))(this);
	}
};
