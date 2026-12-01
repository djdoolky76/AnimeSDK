#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NCGCBEOEAGI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12E15240)
#define NCGCBEOEAGI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12E15100)
#define NCGCBEOEAGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12E14EF0)
#define NCGCBEOEAGI__CTOR_OFFSET UNITYSDK_OFFSET(0x12E15230)

inline static constexpr unsigned int NCGCBEOEAGI_TypeDefinitionIndex = 91222;

class NCGCBEOEAGI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* FPPMAJFCILA; // 0x18
	::FBHGBBPGIDE* GALFJCKMJNF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x28
	::UnityEngine::Transform* KGGALMIAIFH; // 0x30
	::FBHGBBPGIDE* LFFPJGKPLJF; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGCBEOEAGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCGCBEOEAGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCGCBEOEAGI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGCBEOEAGI_OOMHGIGLFKE_OFFSET))(this);
	}
};
