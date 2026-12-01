#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KKDFAIFPMGA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x167D4470)
#define KKDFAIFPMGA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x167D4300)
#define KKDFAIFPMGA__CTOR_OFFSET UNITYSDK_OFFSET(0x167D4460)

inline static constexpr unsigned int KKDFAIFPMGA_TypeDefinitionIndex = 64253;

class KKDFAIFPMGA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* APAJNHCDALG; // 0x18
	::UnityEngine::Transform* NIIGOJMFCPC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NBBFFFNKHAO; // 0x28
	::UnityEngine::GameObject* IAFEPDKIJDF; // 0x30
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x38
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x40
	::UnityEngine::GameObject* MKLHMJGDKKI; // 0x48
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x50
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKDFAIFPMGA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKDFAIFPMGA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKDFAIFPMGA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
