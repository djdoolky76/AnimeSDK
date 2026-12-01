#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CCMJKHOLPCK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1542E020)
#define CCMJKHOLPCK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1542DF00)
#define CCMJKHOLPCK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1542DC70)
#define CCMJKHOLPCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1542E010)

inline static constexpr unsigned int CCMJKHOLPCK_TypeDefinitionIndex = 79735;

class CCMJKHOLPCK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HOGEALLGPDE; // 0x18
	::EBCLJGKEICM* DDBJIADBLJK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CLFCPFNLKOL; // 0x28
	::UnityEngine::RectTransform* COBPHHLHEJK; // 0x30
	::EBCLJGKEICM* ENJMMILOCHL; // 0x38
	::EBCLJGKEICM* HDOJOJLCHKL; // 0x40
	::EBCLJGKEICM* DKDFCKOFAHN; // 0x48
	::UnityEngine::RectTransform* BOIKDOHAKAO; // 0x50
	::UnityEngine::RectTransform* LDEICPINMCE; // 0x58
	::UnityEngine::RectTransform* OJINNHFFNJP; // 0x60
	::UnityEngine::RectTransform* DLKAILHEKJP; // 0x68
	::UnityEngine::RectTransform* PJPFPEIKPCI; // 0x70
	::EBCLJGKEICM* NGNPKCIKBKB; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMJKHOLPCK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCMJKHOLPCK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCMJKHOLPCK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCMJKHOLPCK_OOMHGIGLFKE_OFFSET))(this);
	}
};
