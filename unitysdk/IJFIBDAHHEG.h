#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IJFIBDAHHEG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E1C660)
#define IJFIBDAHHEG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18E1C550)
#define IJFIBDAHHEG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E1C3A0)
#define IJFIBDAHHEG__CTOR_OFFSET UNITYSDK_OFFSET(0x18E1C650)

inline static constexpr unsigned int IJFIBDAHHEG_TypeDefinitionIndex = 57945;

class IJFIBDAHHEG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MAIEJJCNKPH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::FBHGBBPGIDE* FIMPKDEOMCM; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJFIBDAHHEG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJFIBDAHHEG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJFIBDAHHEG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJFIBDAHHEG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
