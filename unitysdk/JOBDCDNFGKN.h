#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JOBDCDNFGKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16B6C1C0)
#define JOBDCDNFGKN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16B6C130)
#define JOBDCDNFGKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B6BF60)
#define JOBDCDNFGKN__CTOR_OFFSET UNITYSDK_OFFSET(0x16B6C1B0)

inline static constexpr unsigned int JOBDCDNFGKN_TypeDefinitionIndex = 88273;

class JOBDCDNFGKN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x18
	::UnityEngine::RectTransform* MDLHELKMCEL; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ANCJIPLOCIP; // 0x30
	::UnityEngine::RectTransform* IJCCBCPHNJG; // 0x38
	::UnityEngine::RectTransform* LHONKIJDFBO; // 0x40
	::UnityEngine::RectTransform* JNFBLBPELME; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBDCDNFGKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JOBDCDNFGKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JOBDCDNFGKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBDCDNFGKN_OOMHGIGLFKE_OFFSET))(this);
	}
};
