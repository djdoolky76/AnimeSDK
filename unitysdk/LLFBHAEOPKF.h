#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define LLFBHAEOPKF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1690F140)
#define LLFBHAEOPKF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1690F030)
#define LLFBHAEOPKF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1690ED20)
#define LLFBHAEOPKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1690F130)

inline static constexpr unsigned int LLFBHAEOPKF_TypeDefinitionIndex = 72082;

class LLFBHAEOPKF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IAFINBICAGK; // 0x18
	::UnityEngine::RectTransform* DKJEDMEMENE; // 0x20
	::UnityEngine::RectTransform* DJKADLLIDPO; // 0x28
	::FBHGBBPGIDE* BLEMBBINFEP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GLCHEADGOPL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* CFDJMGGEHLI; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MHJBNDKPILF; // 0x48
	::EBCLJGKEICM* OKFJDAEKKNP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KBNCFBJPGEM; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnWidgetController*>* ALCBMBFKDEB; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* CAKEFCNLIOB; // 0x68
	::UnityEngine::Transform* CKIEMKEDJJO; // 0x70
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x78
	::UnityEngine::RectTransform* OKPKAFPAKOP; // 0x80
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* NDMMDIPNIFM; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFBHAEOPKF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLFBHAEOPKF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLFBHAEOPKF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLFBHAEOPKF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
