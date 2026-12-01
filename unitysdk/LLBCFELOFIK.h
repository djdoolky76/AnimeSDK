#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIShareBtnWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationImage; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define LLBCFELOFIK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x183D8BD0)
#define LLBCFELOFIK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x183D8AB0)
#define LLBCFELOFIK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x183D87E0)
#define LLBCFELOFIK__CTOR_OFFSET UNITYSDK_OFFSET(0x183D8BC0)

inline static constexpr unsigned int LLBCFELOFIK_TypeDefinitionIndex = 50255;

class LLBCFELOFIK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* CIECMCNHGHI; // 0x18
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x20
	::EBCLJGKEICM* DGAMIPPKPJO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NLDABEGEHEO; // 0x30
	::UnityEngine::RectTransform* IPKCPMIEFDB; // 0x38
	::UnityEngine::Transform* CFJJMOBIHFL; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIShareBtnWidgetController*>* DIMNGAKLEPB; // 0x48
	::UnityEngine::Transform* FBDDPOJNLIJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x58
	::FBHGBBPGIDE* BDIKHHIPLBH; // 0x60
	::UnityEngine::Transform* MKJKOCAOCOP; // 0x68
	::UnityEngine::UI::Extension::UILocalizationImage* CIIFEMNDEKJ; // 0x70
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLBCFELOFIK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLBCFELOFIK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLBCFELOFIK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLBCFELOFIK_OOMHGIGLFKE_OFFSET))(this);
	}
};
