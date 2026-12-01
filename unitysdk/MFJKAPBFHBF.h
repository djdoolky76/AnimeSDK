#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MFJKAPBFHBF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13DCA490)
#define MFJKAPBFHBF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13DCA3C0)
#define MFJKAPBFHBF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13DCA250)
#define MFJKAPBFHBF__CTOR_OFFSET UNITYSDK_OFFSET(0x13DCA480)

inline static constexpr unsigned int MFJKAPBFHBF_TypeDefinitionIndex = 80034;

class MFJKAPBFHBF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* NGHBGPCKJCF; // 0x18
	::FBHGBBPGIDE* KNDLKLAKFGM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MMHPAMJIIPG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFJKAPBFHBF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFJKAPBFHBF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFJKAPBFHBF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFJKAPBFHBF_OOMHGIGLFKE_OFFSET))(this);
	}
};
