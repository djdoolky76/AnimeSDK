#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define HHPIAAJAAGD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11B69910)
#define HHPIAAJAAGD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11B69860)
#define HHPIAAJAAGD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11B694C0)
#define HHPIAAJAAGD__CTOR_OFFSET UNITYSDK_OFFSET(0x11B69900)

inline static constexpr unsigned int HHPIAAJAAGD_TypeDefinitionIndex = 44618;

class HHPIAAJAAGD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CCJNLFNIAKP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DAOMLOEDHID; // 0x20
	::MonoUITableScrollV2* LDMAHCLAMMA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HGKKDLBOCMG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NCKPHFIEBBK; // 0x38
	::UnityEngine::RectTransform* CCHNIEFCNIH; // 0x40
	::UnityEngine::RectTransform* LECEADNONGB; // 0x48
	::UnityEngine::RectTransform* MJCCMANKAAH; // 0x50
	::EBCLJGKEICM* IONDFHEJMDK; // 0x58
	::UnityEngine::RectTransform* ILOALJDPDLM; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* ALFOFGLCLLN; // 0x68
	::UnityEngine::UI::Extension::UITimeWidget* JEKBJEMBHAL; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPIAAJAAGD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHPIAAJAAGD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHPIAAJAAGD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPIAAJAAGD_OOMHGIGLFKE_OFFSET))(this);
	}
};
