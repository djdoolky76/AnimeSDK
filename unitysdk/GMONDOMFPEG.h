#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UICommentInfoWidgetController; }
namespace MoleMole { class UICommentLevelWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define GMONDOMFPEG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A20900)
#define GMONDOMFPEG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A20770)
#define GMONDOMFPEG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A20460)
#define GMONDOMFPEG__CTOR_OFFSET UNITYSDK_OFFSET(0x13A208F0)

inline static constexpr unsigned int GMONDOMFPEG_TypeDefinitionIndex = 70424;

class GMONDOMFPEG : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UICommentLevelWidgetController*>* IECFADMEMGE; // 0x18
	::FBHGBBPGIDE* MDBKAPMJEML; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x28
	::EBCLJGKEICM* LJNJLBAILFO; // 0x30
	::EBCLJGKEICM* IONDFHEJMDK; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UICommentInfoWidgetController*>* DCMJFGIBLMO; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IIKNCMGNGNF; // 0x48
	::JCDKDPFBJEG* GGDHKFOILDH; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HGJGHEPGDMH; // 0x58
	::EBCLJGKEICM* ADIGKFCOAHF; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMONDOMFPEG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMONDOMFPEG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMONDOMFPEG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMONDOMFPEG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
