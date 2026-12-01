#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIOverlordFeastLevelWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define NOIPHPNFNCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x117DE670)
#define NOIPHPNFNCD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x117DE4F0)
#define NOIPHPNFNCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x117DE1E0)
#define NOIPHPNFNCD__CTOR_OFFSET UNITYSDK_OFFSET(0x117DE660)

inline static constexpr unsigned int NOIPHPNFNCD_TypeDefinitionIndex = 39305;

class NOIPHPNFNCD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* BNOBPMJLKJB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GDBEIJPABCK; // 0x20
	::FBHGBBPGIDE* JAGJNFLFLDA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LOGFAJHNGBL; // 0x30
	::MonoUITableScrollV2* OHMEKGIJMPH; // 0x38
	::FBHGBBPGIDE* PIINOFFNPAG; // 0x40
	::UnityEngine::RectTransform* KPDJCGBBGBM; // 0x48
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x50
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x58
	::UnityEngine::RectTransform* BAHGBLOINIK; // 0x60
	::FBHGBBPGIDE* PFJNGCNKLHL; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* CGDBFKOHIGH; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* LJPLHBAFFMH; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* FFBDNEJDACC; // 0x80
	::DKHLMKMHCDN_1<::MoleMole::UIOverlordFeastLevelWidgetController*>* MBCHFJIFNNB; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIPHPNFNCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOIPHPNFNCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOIPHPNFNCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIPHPNFNCD_OOMHGIGLFKE_OFFSET))(this);
	}
};
