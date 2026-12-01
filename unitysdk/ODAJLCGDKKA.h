#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ODAJLCGDKKA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1502E9A0)
#define ODAJLCGDKKA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1502E8A0)
#define ODAJLCGDKKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1502E990)

inline static constexpr unsigned int ODAJLCGDKKA_TypeDefinitionIndex = 60454;

class ODAJLCGDKKA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::Transform* HBECBIHICJP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* EBMHHEMGBPD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODAJLCGDKKA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODAJLCGDKKA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODAJLCGDKKA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
