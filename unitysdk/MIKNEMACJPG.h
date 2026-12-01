#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MIKNEMACJPG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1276CAB0)
#define MIKNEMACJPG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1276C9A0)
#define MIKNEMACJPG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1276C7B0)
#define MIKNEMACJPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1276CAA0)

inline static constexpr unsigned int MIKNEMACJPG_TypeDefinitionIndex = 42545;

class MIKNEMACJPG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NGMKEEJLIGD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x20
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x28
	::EBCLJGKEICM* DGOHKGOACHG; // 0x30
	::UnityEngine::Transform* DEFCEHLPIPL; // 0x38
	::FBHGBBPGIDE* MLHBBEMMMHD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKNEMACJPG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIKNEMACJPG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKNEMACJPG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIKNEMACJPG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
