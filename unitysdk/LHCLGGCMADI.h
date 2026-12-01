#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
class UISinWaveGraphic;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }

#define LHCLGGCMADI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1653BA80)
#define LHCLGGCMADI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1653B910)
#define LHCLGGCMADI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1653B620)
#define LHCLGGCMADI__CTOR_OFFSET UNITYSDK_OFFSET(0x1653BA70)

inline static constexpr unsigned int LHCLGGCMADI_TypeDefinitionIndex = 49926;

class LHCLGGCMADI : public ::NCDBOLPGMJP
{
public:
	::UISinWaveGraphic* HPGHPKCJNHN; // 0x18
	::UISinWaveGraphic* EJDINJJPPMA; // 0x20
	::EBCLJGKEICM* BCNODCMCKGM; // 0x28
	::EBCLJGKEICM* IONDFHEJMDK; // 0x30
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x38
	::EBCLJGKEICM* CKKHELNPFGE; // 0x40
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x48
	::EBCLJGKEICM* COOKDGAEOCE; // 0x50
	::EBCLJGKEICM* COGAJBHAAPO; // 0x58
	::EBCLJGKEICM* MDIIJGHFKHO; // 0x60
	::JCDKDPFBJEG* HLAPPLKJHNB; // 0x68
	::UISinWaveGraphic* JCGCFMNPFCM; // 0x70
	::JCDKDPFBJEG* LMGAPBBMKOL; // 0x78
	::UnityEngine::CanvasGroup* FAIFJLNHLFD; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCLGGCMADI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHCLGGCMADI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHCLGGCMADI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCLGGCMADI_OOMHGIGLFKE_OFFSET))(this);
	}
};
