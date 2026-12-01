#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UITrendyStoreWeaponItemIconWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define MFEEGHMPOLM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x131F0C50)
#define MFEEGHMPOLM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x131F0B10)
#define MFEEGHMPOLM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x131F08B0)
#define MFEEGHMPOLM__CTOR_OFFSET UNITYSDK_OFFSET(0x131F0C40)

inline static constexpr unsigned int MFEEGHMPOLM_TypeDefinitionIndex = 47039;

class MFEEGHMPOLM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HPFGCLLHLPD; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::RectTransform* CMKDEMMFJPL; // 0x28
	::EBCLJGKEICM* ABMLHIKLDJG; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UITrendyStoreWeaponItemIconWidgetController*>* JCPCCLCJEDH; // 0x38
	::EBCLJGKEICM* MKLHMJGDKKI; // 0x40
	::FBHGBBPGIDE* DENONNCELMM; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEEGHMPOLM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFEEGHMPOLM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFEEGHMPOLM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFEEGHMPOLM_OOMHGIGLFKE_OFFSET))(this);
	}
};
