#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OBOGEJICAHJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1502D740)
#define OBOGEJICAHJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1502D630)
#define OBOGEJICAHJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1502D460)
#define OBOGEJICAHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1502D730)

inline static constexpr unsigned int OBOGEJICAHJ_TypeDefinitionIndex = 61370;

class OBOGEJICAHJ : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::UnityEngine::Animation* ONHAMKHGKJI; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BECMKJJPOKM; // 0x30
	::FBHGBBPGIDE* LLCEMGPEBDC; // 0x38
	::FBHGBBPGIDE* MBBOGGJCPNB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOGEJICAHJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBOGEJICAHJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOGEJICAHJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBOGEJICAHJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
