#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Transform; }

#define GPMEOMJIAFN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15FDE480)
#define GPMEOMJIAFN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15FDE390)
#define GPMEOMJIAFN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FDE1F0)
#define GPMEOMJIAFN__CTOR_OFFSET UNITYSDK_OFFSET(0x15FDE470)

inline static constexpr unsigned int GPMEOMJIAFN_TypeDefinitionIndex = 53058;

class GPMEOMJIAFN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BCNODCMCKGM; // 0x18
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x20
	::UnityEngine::CanvasGroup* HBHOGKPIEJF; // 0x28
	::UnityEngine::Transform* KKNENPOHNIM; // 0x30
	::MonoUITableScrollV2* OLBCLDIOGMA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMEOMJIAFN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPMEOMJIAFN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMEOMJIAFN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPMEOMJIAFN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
