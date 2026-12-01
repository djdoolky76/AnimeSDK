#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define LDDCGDMAGGA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180C5500)
#define LDDCGDMAGGA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180C5430)
#define LDDCGDMAGGA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180C52E0)
#define LDDCGDMAGGA__CTOR_OFFSET UNITYSDK_OFFSET(0x180C54F0)

inline static constexpr unsigned int LDDCGDMAGGA_TypeDefinitionIndex = 52500;

class LDDCGDMAGGA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KGCEBLMAJAJ; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* HEOGCOODHBD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDCGDMAGGA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDDCGDMAGGA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDCGDMAGGA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LDDCGDMAGGA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
