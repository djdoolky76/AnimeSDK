#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EHMFNJJFPLA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x154C4A80)
#define EHMFNJJFPLA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x154C49F0)
#define EHMFNJJFPLA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x154C47F0)
#define EHMFNJJFPLA__CTOR_OFFSET UNITYSDK_OFFSET(0x154C4A70)

inline static constexpr unsigned int EHMFNJJFPLA_TypeDefinitionIndex = 74133;

class EHMFNJJFPLA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* GKHDDGCFKDE; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::UI::Text* HJOMPKIOGLI; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHMFNJJFPLA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHMFNJJFPLA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHMFNJJFPLA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHMFNJJFPLA_OOMHGIGLFKE_OFFSET))(this);
	}
};
