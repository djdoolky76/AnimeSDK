#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralFilterGroupRowWidgetController; }
namespace MoleMole { class UIRecommendGroupRowWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define LALOIEBGFMI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x167FF900)
#define LALOIEBGFMI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x167FF790)
#define LALOIEBGFMI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x167FF450)
#define LALOIEBGFMI__CTOR_OFFSET UNITYSDK_OFFSET(0x167FF8F0)

inline static constexpr unsigned int LALOIEBGFMI_TypeDefinitionIndex = 91415;

class LALOIEBGFMI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* EKPODAOCNPL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MCFFLHLLLNN; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DJFONJCFAIL; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIRecommendGroupRowWidgetController*>* FPPLIEBJPGG; // 0x30
	::MoleMole::MonoInputKey* JIEKKDOAGCI; // 0x38
	::FBHGBBPGIDE* DENONNCELMM; // 0x40
	::MoleMole::MonoGamepadNestedListDelegate* GDFFGMFLGBN; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* LHODJLBNNCM; // 0x50
	::UnityEngine::GameObject* ENOABPMEECK; // 0x58
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x60
	::EBCLJGKEICM* GJBIEBPHKJI; // 0x68
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralFilterGroupRowWidgetController*>* BJECIJBIBHG; // 0x70
	::DKHLMKMHCDN_1<::MoleMole::UIRecommendGroupRowWidgetController*>* HEBLHCLBOOL; // 0x78
	::UnityEngine::Transform* EIKNAMBIBFH; // 0x80
	::UnityEngine::Transform* AFGDKOLMIME; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LALOIEBGFMI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LALOIEBGFMI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LALOIEBGFMI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LALOIEBGFMI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
