#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define ONJNNHECMMO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B884D20)
#define ONJNNHECMMO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B884C20)
#define ONJNNHECMMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B884D10)

inline static constexpr unsigned int ONJNNHECMMO_TypeDefinitionIndex = 84178;

class ONJNNHECMMO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animator* GLBCMJNLNNC; // 0x18
	::UnityEngine::Transform* CGGAHBLKJPA; // 0x20
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x28
	::UnityEngine::Transform* JCDJFCNENCA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJNNHECMMO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONJNNHECMMO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONJNNHECMMO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
