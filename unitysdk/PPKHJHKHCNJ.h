#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PPKHJHKHCNJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x20CF69C0)
#define PPKHJHKHCNJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x20CF6910)
#define PPKHJHKHCNJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20CF6720)
#define PPKHJHKHCNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x20CF69B0)

inline static constexpr unsigned int PPKHJHKHCNJ_TypeDefinitionIndex = 98898;

class PPKHJHKHCNJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x18
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x20
	::JCDKDPFBJEG* KJBHBABAHIL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x30
	::UnityEngine::Transform* PCMLGACGJBD; // 0x38
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKHJHKHCNJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPKHJHKHCNJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKHJHKHCNJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPKHJHKHCNJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
