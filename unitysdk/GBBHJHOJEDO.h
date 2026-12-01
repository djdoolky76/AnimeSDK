#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIBidKingTargetProRowWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILinearProgressBar; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define GBBHJHOJEDO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17DF7BA0)
#define GBBHJHOJEDO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17DF7AA0)
#define GBBHJHOJEDO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DF7850)
#define GBBHJHOJEDO__CTOR_OFFSET UNITYSDK_OFFSET(0x17DF7B90)

inline static constexpr unsigned int GBBHJHOJEDO_TypeDefinitionIndex = 52629;

class GBBHJHOJEDO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::GameObject* LNLKOGBDAHJ; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIBidKingTargetProRowWidgetController*>* DOPOGAFINBB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HNKIIOJFPJO; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIBidKingTargetProRowWidgetController*>* CPKCIDCFGHN; // 0x38
	::UnityEngine::GameObject* FOJBCHAGAMN; // 0x40
	::UnityEngine::UI::Extension::UILinearProgressBar* CCLIFPHMPAC; // 0x48
	::UnityEngine::GameObject* HFJDKPDABDI; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIBidKingTargetProRowWidgetController*>* CKBJKNJDMAM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHJHOJEDO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBBHJHOJEDO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHJHOJEDO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBBHJHOJEDO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
