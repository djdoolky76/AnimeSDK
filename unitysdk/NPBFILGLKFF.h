#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NPBFILGLKFF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xF092920)
#define NPBFILGLKFF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xF092810)
#define NPBFILGLKFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xF092620)
#define NPBFILGLKFF__CTOR_OFFSET UNITYSDK_OFFSET(0xF092910)

inline static constexpr unsigned int NPBFILGLKFF_TypeDefinitionIndex = 46074;

class NPBFILGLKFF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PGDKGLGJGBM; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::FBHGBBPGIDE* HHNLGHBEFHO; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* JJFCOGKNGAN; // 0x38
	::UnityEngine::RectTransform* EJOAHAMGDEF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBFILGLKFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPBFILGLKFF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPBFILGLKFF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBFILGLKFF_OOMHGIGLFKE_OFFSET))(this);
	}
};
