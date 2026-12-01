#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HDHOLONHCPI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15FECC10)
#define HDHOLONHCPI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15FECB40)
#define HDHOLONHCPI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FEC9F0)
#define HDHOLONHCPI__CTOR_OFFSET UNITYSDK_OFFSET(0x15FECC00)

inline static constexpr unsigned int HDHOLONHCPI_TypeDefinitionIndex = 47455;

class HDHOLONHCPI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::EBCLJGKEICM* DFDINFMFELD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDHOLONHCPI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDHOLONHCPI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDHOLONHCPI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDHOLONHCPI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
