#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KEKPPMAOMNO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFF27310)
#define KEKPPMAOMNO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFF27260)
#define KEKPPMAOMNO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFF27090)
#define KEKPPMAOMNO__CTOR_OFFSET UNITYSDK_OFFSET(0xFF27300)

inline static constexpr unsigned int KEKPPMAOMNO_TypeDefinitionIndex = 80923;

class KEKPPMAOMNO : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IIIMDGBBGEM; // 0x20
	::EBCLJGKEICM* LNLOLEGJJHF; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LNFGEALOJPN; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEKPPMAOMNO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEKPPMAOMNO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEKPPMAOMNO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEKPPMAOMNO_OOMHGIGLFKE_OFFSET))(this);
	}
};
