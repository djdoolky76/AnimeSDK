#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralActivityTagInfoWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define HAIGJKPEPKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x188A38B0)
#define HAIGJKPEPKN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x188A3800)
#define HAIGJKPEPKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x188A35F0)
#define HAIGJKPEPKN__CTOR_OFFSET UNITYSDK_OFFSET(0x188A38A0)

inline static constexpr unsigned int HAIGJKPEPKN_TypeDefinitionIndex = 70834;

class HAIGJKPEPKN : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::EBCLJGKEICM* DBLCIBOABLK; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagInfoWidgetController*>* HDLEFNLLKOD; // 0x28
	::MoleMole::MonoGamepadRegion* EMDLGGPEBJN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BCPGAINCHOG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LMJJHBMNEHM; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* OBMDMJJAGBC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIGJKPEPKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAIGJKPEPKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIGJKPEPKN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAIGJKPEPKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
