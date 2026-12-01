#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define MECONMDCFPA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16305DC0)
#define MECONMDCFPA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16305CD0)
#define MECONMDCFPA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16305AD0)
#define MECONMDCFPA__CTOR_OFFSET UNITYSDK_OFFSET(0x16305DB0)

inline static constexpr unsigned int MECONMDCFPA_TypeDefinitionIndex = 70009;

class MECONMDCFPA : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* HPCFIJHPOIA; // 0x18
	::UnityEngine::GameObject* GKLCNPOKFOO; // 0x20
	::EBCLJGKEICM* IONDFHEJMDK; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FLABNEOJLBP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* AFHIENNJEEI; // 0x40
	::UnityEngine::UI::Text* KDBLOGLBGKB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MECONMDCFPA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MECONMDCFPA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MECONMDCFPA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MECONMDCFPA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
