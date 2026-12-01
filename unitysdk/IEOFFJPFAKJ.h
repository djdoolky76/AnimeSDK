#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IEOFFJPFAKJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B494C0)
#define IEOFFJPFAKJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18B493F0)
#define IEOFFJPFAKJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B49280)
#define IEOFFJPFAKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18B494B0)

inline static constexpr unsigned int IEOFFJPFAKJ_TypeDefinitionIndex = 55512;

class IEOFFJPFAKJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x20
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOFFJPFAKJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEOFFJPFAKJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEOFFJPFAKJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOFFJPFAKJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
