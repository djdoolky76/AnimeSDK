#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NACHNCECEJJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16AC4000)
#define NACHNCECEJJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16AC3EF0)
#define NACHNCECEJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16AC3FF0)

inline static constexpr unsigned int NACHNCECEJJ_TypeDefinitionIndex = 52787;

class NACHNCECEJJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KCDKFBBENFO; // 0x20
	::UnityEngine::UI::Text* MFBCPMKJMAL; // 0x28
	::UnityEngine::RectTransform* JLKNKJMCKNI; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GADIHNGEPBA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NACHNCECEJJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NACHNCECEJJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NACHNCECEJJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
