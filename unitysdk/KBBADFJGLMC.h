#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KBBADFJGLMC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18120810)
#define KBBADFJGLMC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x181206D0)
#define KBBADFJGLMC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18120390)
#define KBBADFJGLMC__CTOR_OFFSET UNITYSDK_OFFSET(0x18120800)

inline static constexpr unsigned int KBBADFJGLMC_TypeDefinitionIndex = 67740;

class KBBADFJGLMC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* KCPOBGJDPKM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BIEKAOEMGEL; // 0x20
	::UnityEngine::GameObject* OOEFFNHLOAH; // 0x28
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x30
	::UnityEngine::GameObject* GFLOKKLGECD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MKEJFEFCGHH; // 0x40
	::UnityEngine::Transform* POCMMPNIKEA; // 0x48
	::FBHGBBPGIDE* FCCFLEFOFGL; // 0x50
	::UnityEngine::RectTransform* MJAKHDIHMHP; // 0x58
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x60
	::EBCLJGKEICM* LJNJLBAILFO; // 0x68
	::MonoUITableScrollV2* FHDJHAGDLLK; // 0x70
	::UnityEngine::RectTransform* IBOIKLOMIBN; // 0x78
	::EBCLJGKEICM* FOKCCBJNECM; // 0x80
	::EBCLJGKEICM* NMFKFBEELBM; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* HAINEHOKOCB; // 0x90
	::UnityEngine::RectTransform* DCDMEMGNCNA; // 0x98
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* KCHDGEOLKLO; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBADFJGLMC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBBADFJGLMC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBBADFJGLMC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBADFJGLMC_OOMHGIGLFKE_OFFSET))(this);
	}
};
