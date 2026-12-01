#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GFBCBKOEOMM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x145DF9B0)
#define GFBCBKOEOMM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x145DF8B0)
#define GFBCBKOEOMM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x145DF690)
#define GFBCBKOEOMM__CTOR_OFFSET UNITYSDK_OFFSET(0x145DF9A0)

inline static constexpr unsigned int GFBCBKOEOMM_TypeDefinitionIndex = 53262;

class GFBCBKOEOMM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::RectTransform* GALFJCKMJNF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ONNFNFOAKFH; // 0x30
	::FBHGBBPGIDE* HIAKOPMLMOH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x40
	::FBHGBBPGIDE* MDEKPHBLPNI; // 0x48
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBCBKOEOMM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFBCBKOEOMM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBCBKOEOMM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFBCBKOEOMM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
