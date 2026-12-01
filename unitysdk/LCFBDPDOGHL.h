#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LCFBDPDOGHL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x168F1060)
#define LCFBDPDOGHL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x168F0F60)
#define LCFBDPDOGHL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168F0D90)
#define LCFBDPDOGHL__CTOR_OFFSET UNITYSDK_OFFSET(0x168F1050)

inline static constexpr unsigned int LCFBDPDOGHL_TypeDefinitionIndex = 58479;

class LCFBDPDOGHL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* DBIFPLCPPIB; // 0x18
	::UnityEngine::RectTransform* EONJOHGGILF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x28
	::FBHGBBPGIDE* HKMFHINONKE; // 0x30
	::FBHGBBPGIDE* GAAFMDBEAKN; // 0x38
	::FBHGBBPGIDE* BIKKOGALHHD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCFBDPDOGHL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCFBDPDOGHL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCFBDPDOGHL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCFBDPDOGHL_OOMHGIGLFKE_OFFSET))(this);
	}
};
