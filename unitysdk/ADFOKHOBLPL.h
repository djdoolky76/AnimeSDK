#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIAbyssS2InfoBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define ADFOKHOBLPL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13808E50)
#define ADFOKHOBLPL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13808D80)
#define ADFOKHOBLPL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13808AD0)
#define ADFOKHOBLPL__CTOR_OFFSET UNITYSDK_OFFSET(0x13808E40)

inline static constexpr unsigned int ADFOKHOBLPL_TypeDefinitionIndex = 73966;

class ADFOKHOBLPL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LNLOLEGJJHF; // 0x18
	::UnityEngine::RectTransform* IGMHPNDKPBK; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIAbyssS2InfoBtnWidgetController*>* JPNKOBAMAOB; // 0x30
	::UnityEngine::RectTransform* JIODMEPBHDB; // 0x38
	::UnityEngine::GameObject* ABKLIBJMGOM; // 0x40
	::UnityEngine::RectTransform* FCBLDNHKBGP; // 0x48
	::UnityEngine::Transform* NJMGKKLLJBC; // 0x50
	::JCDKDPFBJEG* BJGOBAEBLLP; // 0x58
	::EBCLJGKEICM* LJGFMLJANOD; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* NKDELHJOHJH; // 0x68
	::JCDKDPFBJEG* DMBLPHNBFMK; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADFOKHOBLPL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADFOKHOBLPL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADFOKHOBLPL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADFOKHOBLPL_OOMHGIGLFKE_OFFSET))(this);
	}
};
