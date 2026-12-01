#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralFilterItemRowWidgetController; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define DIMCJDHPCOG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13AF8650)
#define DIMCJDHPCOG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13AF84A0)
#define DIMCJDHPCOG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13AF81E0)
#define DIMCJDHPCOG__CTOR_OFFSET UNITYSDK_OFFSET(0x13AF8640)

inline static constexpr unsigned int DIMCJDHPCOG_TypeDefinitionIndex = 39522;

class DIMCJDHPCOG : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralFilterItemRowWidgetController*>* LMNJEEMMMHM; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* KKGGELEIMGO; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralFilterItemRowWidgetController*>* CHCADKNFIIG; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* NMONDJFOFGP; // 0x30
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralFilterItemRowWidgetController*>* BGGPPJJGPNL; // 0x40
	::EBCLJGKEICM* IONDFHEJMDK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x50
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x58
	::EBCLJGKEICM* NJPDDONGKCM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMCJDHPCOG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DIMCJDHPCOG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMCJDHPCOG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DIMCJDHPCOG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
