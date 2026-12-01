#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BGOHANEBEKG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17FC86E0)
#define BGOHANEBEKG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17FC8570)
#define BGOHANEBEKG__CTOR_OFFSET UNITYSDK_OFFSET(0x17FC86D0)

inline static constexpr unsigned int BGOHANEBEKG_TypeDefinitionIndex = 55917;

class BGOHANEBEKG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* EBMHHEMGBPD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GGAMHDDANDC; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::Transform* HBECBIHICJP; // 0x30
	::UnityEngine::UI::Text* JKEABFLIHKP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* APAJNHCDALG; // 0x40
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x48
	::MonoUITableScrollV2* CPLFBFHFHNM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* DEFCEHLPIPL; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOHANEBEKG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BGOHANEBEKG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BGOHANEBEKG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
