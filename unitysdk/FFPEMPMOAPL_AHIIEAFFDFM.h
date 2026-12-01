#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FFPEMPMOAPL_AHIIEAFFDFM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17EC0F20)
#define FFPEMPMOAPL_AHIIEAFFDFM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17EC0E90)
#define FFPEMPMOAPL_AHIIEAFFDFM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17EC0D20)
#define FFPEMPMOAPL_AHIIEAFFDFM__CTOR_OFFSET UNITYSDK_OFFSET(0x17EC0F10)

inline static constexpr unsigned int FFPEMPMOAPL_AHIIEAFFDFM_TypeDefinitionIndex = 39780;

class FFPEMPMOAPL_AHIIEAFFDFM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::UnityEngine::Animation* IKCHOFJOMEF; // 0x20
	::FBHGBBPGIDE* CCKMDGLHFLC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_AHIIEAFFDFM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_AHIIEAFFDFM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_AHIIEAFFDFM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_AHIIEAFFDFM_OOMHGIGLFKE_OFFSET))(this);
	}
};
