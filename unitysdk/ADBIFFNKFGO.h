#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIZenkovQuestTypeWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define ADBIFFNKFGO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19927CB0)
#define ADBIFFNKFGO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19927BB0)
#define ADBIFFNKFGO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19927910)
#define ADBIFFNKFGO__CTOR_OFFSET UNITYSDK_OFFSET(0x19927CA0)

inline static constexpr unsigned int ADBIFFNKFGO_TypeDefinitionIndex = 71699;

class ADBIFFNKFGO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HDCEKKOHMEG; // 0x18
	::MoleMole::UIGeneralButtonController* LCFMKFKKGOE; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::MoleMole::UIGeneralButtonController* ELGCIAPGLII; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIZenkovQuestTypeWidgetController*>* NDJKIJDOMKJ; // 0x38
	::FBHGBBPGIDE* BEMIGEGJLBC; // 0x40
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* JOBGNOMMCBD; // 0x58
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x60
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x68
	::UnityEngine::RectTransform* FCGKGGLONAD; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBIFFNKFGO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADBIFFNKFGO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADBIFFNKFGO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBIFFNKFGO_OOMHGIGLFKE_OFFSET))(this);
	}
};
