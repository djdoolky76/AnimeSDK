#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIOverlordFeastLevelWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define PIEMOHDCFKA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1311AE50)
#define PIEMOHDCFKA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1311ACF0)
#define PIEMOHDCFKA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1311AA80)
#define PIEMOHDCFKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1311AE40)

inline static constexpr unsigned int PIEMOHDCFKA_TypeDefinitionIndex = 75850;

class PIEMOHDCFKA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* GBCHEKEBENN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ENKHJPAAODC; // 0x20
	::EBCLJGKEICM* DDPPHNAMKOE; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIOverlordFeastLevelWidgetController*>* KACEAEGFINH; // 0x30
	::MonoUITableScrollV2* PPGINCNNOKJ; // 0x38
	::FBHGBBPGIDE* JLOGLNIJHCF; // 0x40
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* LIDGHJIMKAE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* FKBNJLECAFI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEMOHDCFKA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIEMOHDCFKA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEMOHDCFKA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIEMOHDCFKA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
