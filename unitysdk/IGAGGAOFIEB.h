#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IGAGGAOFIEB_BHFIAJGDGBJ_OFFSET UNITYSDK_OFFSET(0x15600750)
#define IGAGGAOFIEB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15600A30)
#define IGAGGAOFIEB_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x15600AD0)
#define IGAGGAOFIEB_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x156009B0)
#define IGAGGAOFIEB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x156008A0)
#define IGAGGAOFIEB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15600430)
#define IGAGGAOFIEB__CTOR_OFFSET UNITYSDK_OFFSET(0x15600A20)

inline static constexpr unsigned int IGAGGAOFIEB_TypeDefinitionIndex = 68822;

class IGAGGAOFIEB : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* KCDBBPELIHI; // 0x18
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x20
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x28
	::UnityEngine::GameObject* KCFHIGEMAJI; // 0x30
	::UnityEngine::RectTransform* FAHBFLCLCDI; // 0x38
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x40
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* LKINHEKJPMC; // 0x50
	::FBHGBBPGIDE* POAIBHDBMHA; // 0x58
	::UnityEngine::Animation* KAJGOMIMBPJ; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* ICJPCICMCID; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* KBEHJAFHOKH; // 0x70
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x80
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* AKBNOGGOBIO; // 0x88
	::FBHGBBPGIDE* ABLKKIGBEFM; // 0x90
	::UnityEngine::RectTransform* GJNOCGDFEEP; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAGGAOFIEB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGAGGAOFIEB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + IGAGGAOFIEB_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGAGGAOFIEB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAGGAOFIEB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + IGAGGAOFIEB_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* BHFIAJGDGBJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGAGGAOFIEB_BHFIAJGDGBJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
