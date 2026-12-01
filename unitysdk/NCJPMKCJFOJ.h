#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIVHSPromoterWidgetController; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define NCJPMKCJFOJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12A0B8A0)
#define NCJPMKCJFOJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12A0B760)
#define NCJPMKCJFOJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12A0B4D0)
#define NCJPMKCJFOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0B890)

inline static constexpr unsigned int NCJPMKCJFOJ_TypeDefinitionIndex = 93114;

class NCJPMKCJFOJ : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* ALCBMBFKDEB; // 0x18
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x20
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::UnityEngine::RectTransform* LEALCKJLAKC; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIVHSPromoterWidgetController*>* HOILDCKMANL; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HGKEOLELNIL; // 0x48
	::FBHGBBPGIDE* JMMJDKDEJFC; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* FBDLHGIEFHF; // 0x58
	::UnityEngine::RectTransform* EBFGODLJLHN; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* NPBKDLJNGCJ; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJPMKCJFOJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCJPMKCJFOJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCJPMKCJFOJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJPMKCJFOJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
