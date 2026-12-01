#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EJJLGMDJFCJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1718DAB0)
#define EJJLGMDJFCJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1718D960)
#define EJJLGMDJFCJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1718D640)
#define EJJLGMDJFCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1718DAA0)

inline static constexpr unsigned int EJJLGMDJFCJ_TypeDefinitionIndex = 67380;

class EJJLGMDJFCJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x18
	::UnityEngine::GameObject* DEDDBGGKNJM; // 0x20
	::UnityEngine::GameObject* MCCHANBDAAH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* PMGGHCNOHGP; // 0x30
	::UnityEngine::GameObject* HLOBJNGGNMH; // 0x38
	::FBHGBBPGIDE* NNFFBOBHKKI; // 0x40
	::FBHGBBPGIDE* MLJGFKIFNPO; // 0x48
	::UnityEngine::Canvas* HAEKBCNCIDA; // 0x50
	::UnityEngine::RectTransform* POGDGICNAOL; // 0x58
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x60
	::UnityEngine::RectTransform* ICOLIHNIGCL; // 0x68
	::FBHGBBPGIDE* AEKMLDFPGJJ; // 0x70
	::EBCLJGKEICM* HLIBENJMLFA; // 0x78
	::FBHGBBPGIDE* AHLBIFICCCO; // 0x80
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x88
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x90
	::EBCLJGKEICM* HPPEKOJINNN; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJLGMDJFCJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJJLGMDJFCJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJLGMDJFCJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJJLGMDJFCJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
