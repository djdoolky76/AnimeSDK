#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JHDCIONLNPE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17874D30)
#define JHDCIONLNPE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17874CA0)
#define JHDCIONLNPE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17874B20)
#define JHDCIONLNPE__CTOR_OFFSET UNITYSDK_OFFSET(0x17874D20)

inline static constexpr unsigned int JHDCIONLNPE_TypeDefinitionIndex = 68627;

class JHDCIONLNPE : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NOJAKNPGFIJ; // 0x18
	::EBCLJGKEICM* MDKEBFEJBEM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* AGAKAPBCCBH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDCIONLNPE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHDCIONLNPE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDCIONLNPE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHDCIONLNPE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
