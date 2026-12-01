#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define MBBBDKICMAB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D49CD0)
#define MBBBDKICMAB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D49C20)
#define MBBBDKICMAB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D49A10)
#define MBBBDKICMAB__CTOR_OFFSET UNITYSDK_OFFSET(0x15D49CC0)

inline static constexpr unsigned int MBBBDKICMAB_TypeDefinitionIndex = 60850;

class MBBBDKICMAB : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* GFLMJJNOHGF; // 0x18
	::EBCLJGKEICM* AGPJNEGMJFN; // 0x20
	::UIControllerExtensionData* POBDJLHGCJN; // 0x28
	::UnityEngine::CanvasGroup* MFBCPMKJMAL; // 0x30
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x38
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x40
	::EBCLJGKEICM* LPKAHPNAHFB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBBBDKICMAB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MBBBDKICMAB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MBBBDKICMAB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBBBDKICMAB_OOMHGIGLFKE_OFFSET))(this);
	}
};
