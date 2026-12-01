#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FLHKEGOGAJO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17355110)
#define FLHKEGOGAJO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13BD24B0)
#define FLHKEGOGAJO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17354F90)
#define FLHKEGOGAJO__CTOR_OFFSET UNITYSDK_OFFSET(0x17355100)

inline static constexpr unsigned int FLHKEGOGAJO_TypeDefinitionIndex = 73102;

class FLHKEGOGAJO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::RectTransform* ENIAIDMLEGO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JAKECDOPEFL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHKEGOGAJO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLHKEGOGAJO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLHKEGOGAJO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHKEGOGAJO_OOMHGIGLFKE_OFFSET))(this);
	}
};
