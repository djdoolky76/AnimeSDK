#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HGHFHGOKGLH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C709700)
#define HGHFHGOKGLH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C709610)
#define HGHFHGOKGLH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C709470)
#define HGHFHGOKGLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7096F0)

inline static constexpr unsigned int HGHFHGOKGLH_TypeDefinitionIndex = 69259;

class HGHFHGOKGLH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DEFCEHLPIPL; // 0x20
	::FBHGBBPGIDE* HPLCNFJCCKH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHFHGOKGLH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGHFHGOKGLH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGHFHGOKGLH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGHFHGOKGLH_OOMHGIGLFKE_OFFSET))(this);
	}
};
