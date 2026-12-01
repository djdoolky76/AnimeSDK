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

#define KIJOOEFKLNJ_BHFIAJGDGBJ_OFFSET UNITYSDK_OFFSET(0x18141FB0)
#define KIJOOEFKLNJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18142210)
#define KIJOOEFKLNJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18142100)
#define KIJOOEFKLNJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18141C90)
#define KIJOOEFKLNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18142200)

inline static constexpr unsigned int KIJOOEFKLNJ_TypeDefinitionIndex = 96123;

class KIJOOEFKLNJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x18
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x20
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30
	::FBHGBBPGIDE* POAIBHDBMHA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KBEHJAFHOKH; // 0x40
	::EBCLJGKEICM* KCDBBPELIHI; // 0x48
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x50
	::UnityEngine::RectTransform* FAHBFLCLCDI; // 0x58
	::FBHGBBPGIDE* ABLKKIGBEFM; // 0x60
	::UnityEngine::RectTransform* GJNOCGDFEEP; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* ICJPCICMCID; // 0x70
	::UnityEngine::Animation* KAJGOMIMBPJ; // 0x78
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* LKINHEKJPMC; // 0x80
	::UnityEngine::GameObject* KCFHIGEMAJI; // 0x88
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x90
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* AKBNOGGOBIO; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIJOOEFKLNJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIJOOEFKLNJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* BHFIAJGDGBJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIJOOEFKLNJ_BHFIAJGDGBJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KIJOOEFKLNJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIJOOEFKLNJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
