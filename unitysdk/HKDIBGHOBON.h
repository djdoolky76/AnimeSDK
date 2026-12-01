#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HKDIBGHOBON_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C70EE60)
#define HKDIBGHOBON_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C70ED20)
#define HKDIBGHOBON_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C70EA80)
#define HKDIBGHOBON__CTOR_OFFSET UNITYSDK_OFFSET(0x1C70EE50)

inline static constexpr unsigned int HKDIBGHOBON_TypeDefinitionIndex = 81748;

class HKDIBGHOBON : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ABKIACMIAGJ; // 0x18
	::UnityEngine::RectTransform* HBECBIHICJP; // 0x20
	::EBCLJGKEICM* BOBLGBANNGO; // 0x28
	::UnityEngine::RectTransform* BCBIGCBBFKJ; // 0x30
	::FBHGBBPGIDE* PADEFEDLPHA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NJCJBGHOCBB; // 0x40
	::FBHGBBPGIDE* JGHDDPCEEDC; // 0x48
	::FBHGBBPGIDE* CCDENCHEAJK; // 0x50
	::FBHGBBPGIDE* BOLGHIHDLIB; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HBOLIBNHKLO; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x68
	::FBHGBBPGIDE* DPAKCHIDJFJ; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDIBGHOBON__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKDIBGHOBON_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKDIBGHOBON_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKDIBGHOBON_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
