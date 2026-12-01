#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NNKLBDNJOGH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11F43240)
#define NNKLBDNJOGH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11F43130)
#define NNKLBDNJOGH__CTOR_OFFSET UNITYSDK_OFFSET(0x11F43230)

inline static constexpr unsigned int NNKLBDNJOGH_TypeDefinitionIndex = 62216;

class NNKLBDNJOGH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* OCEANBPGPHH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* APGCACNJBEK; // 0x20
	::UnityEngine::RectTransform* CJCMECNGHMB; // 0x28
	::UnityEngine::RectTransform* CAAGMAOAFPJ; // 0x30
	::UnityEngine::RectTransform* HEFPELLHPHF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNKLBDNJOGH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNKLBDNJOGH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNKLBDNJOGH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
