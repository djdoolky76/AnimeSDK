#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FFPEMPMOAPL_KDOKBELEBBG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1986A5A0)
#define FFPEMPMOAPL_KDOKBELEBBG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1986A510)
#define FFPEMPMOAPL_KDOKBELEBBG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1986A3A0)
#define FFPEMPMOAPL_KDOKBELEBBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1986A590)

inline static constexpr unsigned int FFPEMPMOAPL_KDOKBELEBBG_TypeDefinitionIndex = 39778;

class FFPEMPMOAPL_KDOKBELEBBG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CCKMDGLHFLC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::UnityEngine::Animation* NHCDFGFONPJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_KDOKBELEBBG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_KDOKBELEBBG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_KDOKBELEBBG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_KDOKBELEBBG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
