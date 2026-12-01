#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PIELMEOFLLG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16600F30)
#define PIELMEOFLLG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16600DD0)
#define PIELMEOFLLG__CTOR_OFFSET UNITYSDK_OFFSET(0x16600F20)

inline static constexpr unsigned int PIELMEOFLLG_TypeDefinitionIndex = 96475;

class PIELMEOFLLG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* BKAMCCJILEK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JHJGDDMAPPP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MHEJFNIPBFH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x30
	::UnityEngine::Animation* AGGJCHJPGFF; // 0x38
	::UnityEngine::Animation* JIEMNLAPBFP; // 0x40
	::UnityEngine::Animation* PJECLJJBFDP; // 0x48
	::UnityEngine::Animation* HLOPCIMMMLI; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIELMEOFLLG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIELMEOFLLG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIELMEOFLLG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
