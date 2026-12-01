#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FMMHLLNNIKN_EOEIOJJKOHN_OFFSET UNITYSDK_OFFSET(0x1BFD2F60)
#define FMMHLLNNIKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BFD3270)
#define FMMHLLNNIKN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1BFD3140)
#define FMMHLLNNIKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BFD2B00)
#define FMMHLLNNIKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFD3260)

inline static constexpr unsigned int FMMHLLNNIKN_TypeDefinitionIndex = 42805;

class FMMHLLNNIKN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* DHCCFBFGLCO; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::RectTransform* PBHIABMMHNE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x30
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x38
	::MoleMole::MonoGamepadModule* GAMOFIHNJFH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ONNFNFOAKFH; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x50
	::EBCLJGKEICM* HPPEKOJINNN; // 0x58
	::UnityEngine::GameObject* LBPCHPNDIIM; // 0x60
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* IPPACEGJHBI; // 0x68
	::UnityEngine::GameObject* AIHDHJHJOPF; // 0x70
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* GLGOLPHBPLH; // 0x80
	::FBHGBBPGIDE* CLPNPBFKKFM; // 0x88
	::UnityEngine::GameObject* FPHDDLJOKAG; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* HOEHKCIDBLM; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* KPOJEMPOJOC; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* GKFBLAGLBII; // 0xA8
	::EBCLJGKEICM* LJNJLBAILFO; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0xB8
	::EBCLJGKEICM* LLKMOJFLNMH; // 0xC0
	::UnityEngine::Animation* PHGPOINIENL; // 0xC8
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* CEENHPHLNIK; // 0xD0
	::UnityEngine::Animation* KHLHKFOHLHK; // 0xD8
	::UnityEngine::Transform* DCJCICLIIMH; // 0xE0
	::MonoUITableScrollV2* BFKGCIOPEDA; // 0xE8
	::UnityEngine::Animation* ODBLJJCFPGI; // 0xF0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMHLLNNIKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMMHLLNNIKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* EOEIOJJKOHN(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMMHLLNNIKN_EOEIOJJKOHN_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMHLLNNIKN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMMHLLNNIKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
