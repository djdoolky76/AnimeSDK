#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DLHGOEDBDKF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x132732A0)
#define DLHGOEDBDKF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x132731D0)
#define DLHGOEDBDKF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13272F90)
#define DLHGOEDBDKF__CTOR_OFFSET UNITYSDK_OFFSET(0x13273290)

inline static constexpr unsigned int DLHGOEDBDKF_TypeDefinitionIndex = 51221;

class DLHGOEDBDKF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LBKHEOGKLJC; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::EFDJPODAPIJ* PNOBINDHAGM; // 0x28
	::FBHGBBPGIDE* ECFKEKGJGDP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MPCGFJIILNP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* FDCLPGMEPKB; // 0x40
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HLENOFOMOLF; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHGOEDBDKF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLHGOEDBDKF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHGOEDBDKF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DLHGOEDBDKF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
