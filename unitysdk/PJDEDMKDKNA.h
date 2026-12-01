#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define PJDEDMKDKNA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18037810)
#define PJDEDMKDKNA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18037700)
#define PJDEDMKDKNA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18037530)
#define PJDEDMKDKNA__CTOR_OFFSET UNITYSDK_OFFSET(0x18037800)

inline static constexpr unsigned int PJDEDMKDKNA_TypeDefinitionIndex = 80274;

class PJDEDMKDKNA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x18
	::UnityEngine::Transform* DEFCEHLPIPL; // 0x20
	::FBHGBBPGIDE* NGMKEEJLIGD; // 0x28
	::FBHGBBPGIDE* MLHBBEMMMHD; // 0x30
	::EBCLJGKEICM* DGOHKGOACHG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJDEDMKDKNA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PJDEDMKDKNA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJDEDMKDKNA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PJDEDMKDKNA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
