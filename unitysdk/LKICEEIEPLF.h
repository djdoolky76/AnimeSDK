#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LKICEEIEPLF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DC2530)
#define LKICEEIEPLF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DC24A0)
#define LKICEEIEPLF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DC22F0)
#define LKICEEIEPLF__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC2520)

inline static constexpr unsigned int LKICEEIEPLF_TypeDefinitionIndex = 68767;

class LKICEEIEPLF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IJCCBCPHNJG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ANCJIPLOCIP; // 0x20
	::UnityEngine::RectTransform* JNFBLBPELME; // 0x28
	::UnityEngine::RectTransform* LHONKIJDFBO; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKICEEIEPLF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LKICEEIEPLF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKICEEIEPLF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LKICEEIEPLF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
