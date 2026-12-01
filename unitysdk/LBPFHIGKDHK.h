#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LBPFHIGKDHK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180C0880)
#define LBPFHIGKDHK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180C0700)
#define LBPFHIGKDHK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180C04B0)
#define LBPFHIGKDHK__CTOR_OFFSET UNITYSDK_OFFSET(0x180C0870)

inline static constexpr unsigned int LBPFHIGKDHK_TypeDefinitionIndex = 89051;

class LBPFHIGKDHK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* JGHDDPCEEDC; // 0x18
	::FBHGBBPGIDE* DENONNCELMM; // 0x20
	::EBCLJGKEICM* JMDABGKOPBM; // 0x28
	::FBHGBBPGIDE* FELLKMHMICG; // 0x30
	::FBHGBBPGIDE* DPAKCHIDJFJ; // 0x38
	::FBHGBBPGIDE* NMDAEBGHEOD; // 0x40
	::UnityEngine::RectTransform* KEACLOGIJPL; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GHOKNLCDGIE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBPFHIGKDHK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBPFHIGKDHK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBPFHIGKDHK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBPFHIGKDHK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
