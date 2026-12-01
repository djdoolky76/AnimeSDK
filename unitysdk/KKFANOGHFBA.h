#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIWorkBenchTrustDegreeDetailsCardWidgetController; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define KKFANOGHFBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19736FF0)
#define KKFANOGHFBA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19736E90)
#define KKFANOGHFBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19736C00)
#define KKFANOGHFBA__CTOR_OFFSET UNITYSDK_OFFSET(0x19736FE0)

inline static constexpr unsigned int KKFANOGHFBA_TypeDefinitionIndex = 72545;

class KKFANOGHFBA : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIWorkBenchTrustDegreeDetailsCardWidgetController*>* PLBKLBCFBMI; // 0x18
	::MoleMole::MonoGamepadModule* OJDHOKDAMOH; // 0x20
	::MonoUITableScrollV2* IPHBCJFAJHC; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* NABGJGIFCAI; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* KCAGDHMEOFM; // 0x38
	::EBCLJGKEICM* LJNJLBAILFO; // 0x40
	::MoleMole::MonoGamepadNavigatableList* OIKKADKBDHB; // 0x48
	::UnityEngine::UI::Extension::UITabButtonGroup* LILNJHEJNGH; // 0x50
	::EBCLJGKEICM* JHBMDLNNABN; // 0x58
	::MonoUITableScrollV2* OLBCLDIOGMA; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFANOGHFBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKFANOGHFBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFANOGHFBA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKFANOGHFBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
