#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralReportItemWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UISlider; }
template <typename T> class FJPHOODKIEN_1;

#define DIDGHMNDFFE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x193067E0)
#define DIDGHMNDFFE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19306670)
#define DIDGHMNDFFE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x193063C0)
#define DIDGHMNDFFE__CTOR_OFFSET UNITYSDK_OFFSET(0x193067D0)

inline static constexpr unsigned int DIDGHMNDFFE_TypeDefinitionIndex = 66553;

class DIDGHMNDFFE : public ::NCDBOLPGMJP
{
public:
	::FJPHOODKIEN_1<::MoleMole::UIGeneralReportItemWidgetController*>* KOCOBAFNLGH; // 0x18
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x20
	::EBCLJGKEICM* DGOHKGOACHG; // 0x28
	::FJPHOODKIEN_1<::MoleMole::UIGeneralReportItemWidgetController*>* LGCJNCPOEFC; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JAOGJPMOIDG; // 0x40
	::EBCLJGKEICM* HFBKPJPFPEH; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KMLKFKFKMBC; // 0x50
	::FJPHOODKIEN_1<::MoleMole::UIGeneralReportItemWidgetController*>* MLGGJFDGNBN; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* PPDBLMFBEKA; // 0x60
	::UnityEngine::UI::Extension::UISlider* PDNLOHALKMB; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* KNECIIEDELH; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDGHMNDFFE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DIDGHMNDFFE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DIDGHMNDFFE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDGHMNDFFE_OOMHGIGLFKE_OFFSET))(this);
	}
};
