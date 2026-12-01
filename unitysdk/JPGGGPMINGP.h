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

#define JPGGGPMINGP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19EEFEB0)
#define JPGGGPMINGP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19EEFD30)
#define JPGGGPMINGP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19EEFA20)
#define JPGGGPMINGP__CTOR_OFFSET UNITYSDK_OFFSET(0x19EEFEA0)

inline static constexpr unsigned int JPGGGPMINGP_TypeDefinitionIndex = 68374;

class JPGGGPMINGP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LOGFAJHNGBL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FFBDNEJDACC; // 0x20
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x28
	::FBHGBBPGIDE* PFJNGCNKLHL; // 0x30
	::FBHGBBPGIDE* JAGJNFLFLDA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* LJPLHBAFFMH; // 0x40
	::MonoUITableScrollV2* OHMEKGIJMPH; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIOverlordFeastLevelWidgetController*>* MBCHFJIFNNB; // 0x50
	::UnityEngine::RectTransform* KPDJCGBBGBM; // 0x58
	::UnityEngine::RectTransform* BAHGBLOINIK; // 0x60
	::UnityEngine::RectTransform* BNOBPMJLKJB; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* GDBEIJPABCK; // 0x70
	::FBHGBBPGIDE* PIINOFFNPAG; // 0x78
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* CGDBFKOHIGH; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGGGPMINGP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPGGGPMINGP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPGGGPMINGP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGGGPMINGP_OOMHGIGLFKE_OFFSET))(this);
	}
};
