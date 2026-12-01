#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BBMNELPJDHF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146EF660)
#define BBMNELPJDHF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146EF590)
#define BBMNELPJDHF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146EF2E0)
#define BBMNELPJDHF__CTOR_OFFSET UNITYSDK_OFFSET(0x146EF650)

inline static constexpr unsigned int BBMNELPJDHF_TypeDefinitionIndex = 47598;

class BBMNELPJDHF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KBNCFBJPGEM; // 0x18
	::FBHGBBPGIDE* ALCBMBFKDEB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CFDJMGGEHLI; // 0x28
	::UnityEngine::RectTransform* DJKADLLIDPO; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MHJBNDKPILF; // 0x38
	::UnityEngine::RectTransform* DKJEDMEMENE; // 0x40
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x48
	::UnityEngine::Transform* CKIEMKEDJJO; // 0x50
	::FBHGBBPGIDE* BLEMBBINFEP; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* GLCHEADGOPL; // 0x60
	::EBCLJGKEICM* OKFJDAEKKNP; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* NDMMDIPNIFM; // 0x70
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0x78
	::UnityEngine::RectTransform* IAFINBICAGK; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMNELPJDHF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBMNELPJDHF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMNELPJDHF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBMNELPJDHF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
