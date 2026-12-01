#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NGICKILKCIP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13554DF0)
#define NGICKILKCIP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13554CD0)
#define NGICKILKCIP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13554A90)
#define NGICKILKCIP__CTOR_OFFSET UNITYSDK_OFFSET(0x13554DE0)

inline static constexpr unsigned int NGICKILKCIP_TypeDefinitionIndex = 95704;

class NGICKILKCIP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GBOPDDOCNJP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PCHPPCEGNJJ; // 0x20
	::UnityEngine::RectTransform* MPAICJEBOCD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IAOBLCPEHLN; // 0x30
	::EBCLJGKEICM* JEKBBLDPCFD; // 0x38
	::EBCLJGKEICM* MANJAHKBPEA; // 0x40
	::EBCLJGKEICM* OGOOADMNGMJ; // 0x48
	::UnityEngine::RectTransform* EAIJPGHEIBJ; // 0x50
	::EBCLJGKEICM* DGKGMKGHIMJ; // 0x58
	::EBCLJGKEICM* BDKLNBNILKK; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGICKILKCIP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGICKILKCIP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGICKILKCIP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGICKILKCIP_OOMHGIGLFKE_OFFSET))(this);
	}
};
