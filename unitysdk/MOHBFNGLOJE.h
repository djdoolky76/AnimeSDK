#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOHBFNGLOJE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13DF2BF0)
#define MOHBFNGLOJE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13DF2AA0)
#define MOHBFNGLOJE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13DF2780)
#define MOHBFNGLOJE__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF2BE0)

inline static constexpr unsigned int MOHBFNGLOJE_TypeDefinitionIndex = 76956;

class MOHBFNGLOJE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* KKNENPOHNIM; // 0x18
	::FBHGBBPGIDE* NMIFGGFBHLE; // 0x20
	::FBHGBBPGIDE* NADPCDKPEAJ; // 0x28
	::UnityEngine::RectTransform* AKJDCGLOOGM; // 0x30
	::EBCLJGKEICM* OAFIIBAPFDD; // 0x38
	::EFDJPODAPIJ* PNOBINDHAGM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0x48
	::FBHGBBPGIDE* JGOAONIGDMB; // 0x50
	::UnityEngine::RectTransform* MNGMKGAAONN; // 0x58
	::UnityEngine::Transform* NGPODGLHJCJ; // 0x60
	::UnityEngine::Transform* FPBOALCACMH; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* HMGKBKAPBLA; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* HCFPAEKKMNF; // 0x80
	::FBHGBBPGIDE* BCPAKAPOAGG; // 0x88
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOHBFNGLOJE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOHBFNGLOJE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOHBFNGLOJE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOHBFNGLOJE_OOMHGIGLFKE_OFFSET))(this);
	}
};
