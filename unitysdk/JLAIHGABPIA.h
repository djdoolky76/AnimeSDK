#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::Video { class VideoPlayer; }

#define JLAIHGABPIA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B303B0)
#define JLAIHGABPIA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15B30300)
#define JLAIHGABPIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B30160)
#define JLAIHGABPIA__CTOR_OFFSET UNITYSDK_OFFSET(0x15B303A0)

inline static constexpr unsigned int JLAIHGABPIA_TypeDefinitionIndex = 88539;

class JLAIHGABPIA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x18
	::EFDJPODAPIJ* NIPCALKCACI; // 0x20
	::UnityEngine::Video::VideoPlayer* BJMACKCEJGG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAIHGABPIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JLAIHGABPIA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JLAIHGABPIA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAIHGABPIA_OOMHGIGLFKE_OFFSET))(this);
	}
};
