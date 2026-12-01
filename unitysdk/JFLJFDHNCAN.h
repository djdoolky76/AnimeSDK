#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JFLJFDHNCAN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x163BBDD0)
#define JFLJFDHNCAN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x163BBD00)
#define JFLJFDHNCAN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x163BBAD0)
#define JFLJFDHNCAN__CTOR_OFFSET UNITYSDK_OFFSET(0x163BBDC0)

inline static constexpr unsigned int JFLJFDHNCAN_TypeDefinitionIndex = 55452;

class JFLJFDHNCAN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x18
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x20
	::MoleMole::UIGeneralButtonController* OIEKNENEGHB; // 0x28
	::FBHGBBPGIDE* BAAENBOLPFE; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::MoleMole::UIGeneralButtonController* PFCNGPFKABI; // 0x40
	::EBCLJGKEICM* JKDGOGDOJMH; // 0x48
	::UnityEngine::RectTransform* LJIBCDBOMAA; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLJFDHNCAN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFLJFDHNCAN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFLJFDHNCAN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLJFDHNCAN_OOMHGIGLFKE_OFFSET))(this);
	}
};
