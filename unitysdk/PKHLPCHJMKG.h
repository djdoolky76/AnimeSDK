#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define PKHLPCHJMKG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A97DA0)
#define PKHLPCHJMKG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14A97CD0)
#define PKHLPCHJMKG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A97B80)
#define PKHLPCHJMKG__CTOR_OFFSET UNITYSDK_OFFSET(0x14A97D90)

inline static constexpr unsigned int PKHLPCHJMKG_TypeDefinitionIndex = 88555;

class PKHLPCHJMKG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DEFCEHLPIPL; // 0x18
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHLPCHJMKG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PKHLPCHJMKG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHLPCHJMKG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PKHLPCHJMKG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
