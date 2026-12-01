#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define AJKBACCOLAE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A8D580)
#define AJKBACCOLAE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A8D410)
#define AJKBACCOLAE__CTOR_OFFSET UNITYSDK_OFFSET(0x13A8D570)

inline static constexpr unsigned int AJKBACCOLAE_TypeDefinitionIndex = 51524;

class AJKBACCOLAE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* KKPCNMOMCAP; // 0x18
	::UnityEngine::Transform* PINPBIKBLAL; // 0x20
	::UnityEngine::Transform* AKGGDBNKNCD; // 0x28
	::UnityEngine::Transform* HIAEMHMMFKF; // 0x30
	::UnityEngine::Transform* KBPMJNMAPHL; // 0x38
	::UnityEngine::Transform* JAPNCCIPPEN; // 0x40
	::UnityEngine::Transform* IOHGHFNDNPN; // 0x48
	::UnityEngine::Transform* ALIGAMEJPAL; // 0x50
	::UnityEngine::Transform* IJFIOBGOEKP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJKBACCOLAE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJKBACCOLAE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJKBACCOLAE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
