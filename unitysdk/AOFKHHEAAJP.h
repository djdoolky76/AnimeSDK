#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AOFKHHEAAJP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x217982A0)
#define AOFKHHEAAJP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x217981B0)
#define AOFKHHEAAJP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x21797F80)
#define AOFKHHEAAJP__CTOR_OFFSET UNITYSDK_OFFSET(0x21798290)

inline static constexpr unsigned int AOFKHHEAAJP_TypeDefinitionIndex = 100695;

class AOFKHHEAAJP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* NNMBHHLOADM; // 0x18
	::EBCLJGKEICM* IONDFHEJMDK; // 0x20
	::UnityEngine::GameObject* KKNFJJANHIB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MHBAHEIGLKP; // 0x30
	::UnityEngine::Transform* PCMLGACGJBD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JDPNGLIJEOG; // 0x40
	::FBHGBBPGIDE* ICHOHILFCDE; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GPMLGENEFKP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* EPAADKNLJAB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFKHHEAAJP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOFKHHEAAJP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOFKHHEAAJP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOFKHHEAAJP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
