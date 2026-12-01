#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UIImgText; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KDFHINNDBOP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C99A9E0)
#define KDFHINNDBOP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C99A860)
#define KDFHINNDBOP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C99A590)
#define KDFHINNDBOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99A9D0)

inline static constexpr unsigned int KDFHINNDBOP_TypeDefinitionIndex = 45509;

class KDFHINNDBOP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBKAPEPBAIB; // 0x18
	::FBHGBBPGIDE* AENJHJDKADH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JOLBHABNGOC; // 0x28
	::EBCLJGKEICM* EKAAPICFNKA; // 0x30
	::FBHGBBPGIDE* BJKGALNMLFB; // 0x38
	::UnityEngine::Animation* EEKGEEJONJP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* IINNNFBPDDE; // 0x48
	::FBHGBBPGIDE* CLJHMHFAHBE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* JJCBLPKBDHH; // 0x58
	::EBCLJGKEICM* HENOJNPNLJJ; // 0x60
	::UnityEngine::UI::Extension::UIImgText* PHNKFOOECPM; // 0x68
	::UnityEngine::Animation* LCGKMJMLLHA; // 0x70
	::FBHGBBPGIDE* DDJBDJOGJMF; // 0x78
	::UnityEngine::UI::Extension::UIImgText* IHDOFHGGCCO; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFHINNDBOP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDFHINNDBOP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFHINNDBOP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDFHINNDBOP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
