#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define LBAHCGPIGAK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10BD3370)
#define LBAHCGPIGAK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10BD32A0)
#define LBAHCGPIGAK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10BD3070)
#define LBAHCGPIGAK__CTOR_OFFSET UNITYSDK_OFFSET(0x10BD3360)

inline static constexpr unsigned int LBAHCGPIGAK_TypeDefinitionIndex = 87098;

class LBAHCGPIGAK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CBLKKPLCFEN; // 0x18
	::UnityEngine::RectTransform* AHGJLOKNCJA; // 0x20
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x28
	::UnityEngine::UI::Extension::UISlider* CINEBLJFFDA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x38
	::EBCLJGKEICM* IONDFHEJMDK; // 0x40
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x48
	::UnityEngine::RectTransform* EEELFLBMNGI; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x58
	::UnityEngine::RectTransform* MACJEBAGPNE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBAHCGPIGAK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBAHCGPIGAK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBAHCGPIGAK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBAHCGPIGAK_OOMHGIGLFKE_OFFSET))(this);
	}
};
