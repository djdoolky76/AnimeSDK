#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LAGFJIEHEKF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E96B90)
#define LAGFJIEHEKF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E96A90)
#define LAGFJIEHEKF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E96770)
#define LAGFJIEHEKF__CTOR_OFFSET UNITYSDK_OFFSET(0x17E96B80)

inline static constexpr unsigned int LAGFJIEHEKF_TypeDefinitionIndex = 71588;

class LAGFJIEHEKF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HJLDGEINNDK; // 0x18
	::UnityEngine::GameObject* IPFFNBGLIMF; // 0x20
	::UnityEngine::RectTransform* GLGINGMDPKE; // 0x28
	::UnityEngine::GameObject* BILDJCGODFO; // 0x30
	::UnityEngine::GameObject* KJHEHMHGCGO; // 0x38
	::UnityEngine::RectTransform* EHFNPBNJNCH; // 0x40
	::UnityEngine::GameObject* PAEMCNEOBPJ; // 0x48
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x50
	::MoleMole::MonoGamepadCustomList* DCMLCIAOHMH; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0x60
	::UnityEngine::GameObject* KNJBDBPHCMJ; // 0x68
	::EBCLJGKEICM* CFHMEMLHKDD; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* CPCPECMGBOM; // 0x78
	::EBCLJGKEICM* CEJLHIEMCBJ; // 0x80
	::FBHGBBPGIDE* DENONNCELMM; // 0x88
	::UnityEngine::RectTransform* BLMEKHPOPCK; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* GIPLBCIIEIN; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* CBEGEFEGGGF; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGFJIEHEKF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LAGFJIEHEKF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LAGFJIEHEKF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGFJIEHEKF_OOMHGIGLFKE_OFFSET))(this);
	}
};
