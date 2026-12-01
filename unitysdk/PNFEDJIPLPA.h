#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define PNFEDJIPLPA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166124F0)
#define PNFEDJIPLPA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16612420)
#define PNFEDJIPLPA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166122B0)
#define PNFEDJIPLPA__CTOR_OFFSET UNITYSDK_OFFSET(0x166124E0)

inline static constexpr unsigned int PNFEDJIPLPA_TypeDefinitionIndex = 45168;

class PNFEDJIPLPA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::EBCLJGKEICM* MKLHMJGDKKI; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNFEDJIPLPA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNFEDJIPLPA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNFEDJIPLPA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNFEDJIPLPA_OOMHGIGLFKE_OFFSET))(this);
	}
};
