#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define MGFAKOEPNDN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x148E4CF0)
#define MGFAKOEPNDN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x148E4C40)
#define MGFAKOEPNDN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x148E4AB0)
#define MGFAKOEPNDN__CTOR_OFFSET UNITYSDK_OFFSET(0x148E4CE0)

inline static constexpr unsigned int MGFAKOEPNDN_TypeDefinitionIndex = 58084;

class MGFAKOEPNDN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KCFPPICLAHI; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20
	::EBCLJGKEICM* CJAPCEPKPMJ; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGFAKOEPNDN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGFAKOEPNDN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGFAKOEPNDN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MGFAKOEPNDN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
