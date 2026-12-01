#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define MEIONCMEPJC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x131EE130)
#define MEIONCMEPJC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x131EDFC0)
#define MEIONCMEPJC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x131EDBB0)
#define MEIONCMEPJC__CTOR_OFFSET UNITYSDK_OFFSET(0x131EE120)

inline static constexpr unsigned int MEIONCMEPJC_TypeDefinitionIndex = 52537;

class MEIONCMEPJC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButton* OFDDCPLADJH; // 0x18
	::MonoUITableScrollV2* OKFNFGBHLKM; // 0x20
	::UnityEngine::Transform* GECOFDBLFCD; // 0x28
	::UnityEngine::Transform* ICCCMJIFADG; // 0x30
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* LFEDHPIAHPH; // 0x40
	::EBCLJGKEICM* PLIOGIHEJNL; // 0x48
	::MoleMole::NotificationBadgeEx* KNLBAKJNEGB; // 0x50
	::EBCLJGKEICM* OAEAMFBCDPB; // 0x58
	::UnityEngine::Transform* DHFKIBNDJPD; // 0x60
	::UnityEngine::RectTransform* PFMPMMMONED; // 0x68
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x70
	::UnityEngine::UI::Extension::UITabButton* HHEFMMAGEBH; // 0x78
	::UnityEngine::Transform* LAFCDKJPIPK; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* OOKNLKAJAIB; // 0x88
	::MonoUITableScrollV2* DBCGOFNHPBB; // 0x90
	::EBCLJGKEICM* LOLAEEALICG; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* BOKBNPFJGMM; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* DIFKCJODLDE; // 0xA8
	::EBCLJGKEICM* PIJPIMNMHPK; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* AOLFPFBMADA; // 0xB8
	::FBHGBBPGIDE* ENMDOHONJIE; // 0xC0
	::EBCLJGKEICM* PBEPENKJDFA; // 0xC8
	::MonoUITableScrollV2* OEPFBEMIMKH; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIONCMEPJC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEIONCMEPJC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIONCMEPJC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEIONCMEPJC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
