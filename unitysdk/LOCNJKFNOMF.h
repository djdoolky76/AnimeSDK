#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFriendSystemTitleWidgetController; }
namespace MoleMole { class UIGeneralMedalRowWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class FJPHOODKIEN_1;

#define LOCNJKFNOMF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D58E480)
#define LOCNJKFNOMF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D58E2F0)
#define LOCNJKFNOMF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D58DFD0)
#define LOCNJKFNOMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D58E470)

inline static constexpr unsigned int LOCNJKFNOMF_TypeDefinitionIndex = 74503;

class LOCNJKFNOMF : public ::NCDBOLPGMJP
{
public:
	::FJPHOODKIEN_1<::MoleMole::UIGeneralMedalRowWidgetController*>* GBDIMHDIKPC; // 0x18
	::FJPHOODKIEN_1<::MoleMole::UIGeneralMedalRowWidgetController*>* COGKJDPAOOO; // 0x20
	::EBCLJGKEICM* DENONNCELMM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KCHDGEOLKLO; // 0x30
	::FBHGBBPGIDE* MDEKPHBLPNI; // 0x38
	::UnityEngine::RectTransform* JKLAGNGGEPF; // 0x40
	::FJPHOODKIEN_1<::MoleMole::UIFriendSystemTitleWidgetController*>* HJANJLEHKPF; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x50
	::FJPHOODKIEN_1<::MoleMole::UIGeneralMedalRowWidgetController*>* BKPAGPEMJLA; // 0x58
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* DJKCLELHAOP; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* ONFNGPDGKBA; // 0x70
	::FBHGBBPGIDE* IMBFNHAKNCC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCNJKFNOMF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOCNJKFNOMF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCNJKFNOMF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOCNJKFNOMF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
