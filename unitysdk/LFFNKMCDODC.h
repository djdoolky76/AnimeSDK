#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define LFFNKMCDODC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12E33360)
#define LFFNKMCDODC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12E332A0)
#define LFFNKMCDODC__CTOR_OFFSET UNITYSDK_OFFSET(0x12E33350)

inline static constexpr unsigned int LFFNKMCDODC_TypeDefinitionIndex = 48106;

class LFFNKMCDODC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ECGGDEKPCKB; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFFNKMCDODC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFFNKMCDODC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFFNKMCDODC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
