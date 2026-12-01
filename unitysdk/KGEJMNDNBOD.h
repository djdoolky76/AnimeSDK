#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableDirector; }

#define KGEJMNDNBOD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B842930)
#define KGEJMNDNBOD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B842780)
#define KGEJMNDNBOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B842920)

inline static constexpr unsigned int KGEJMNDNBOD_TypeDefinitionIndex = 41375;

class KGEJMNDNBOD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* ENIONHMKAIB; // 0x18
	::UnityEngine::Camera* OBGEBONMNJC; // 0x20
	::UnityEngine::GameObject* PPEKAKGDLML; // 0x28
	::JCDKDPFBJEG* NJHBKCGHBMO; // 0x30
	::UnityEngine::Transform* BPEDEBKEGOP; // 0x38
	::UnityEngine::Playables::PlayableDirector* JCNJBMFCGDG; // 0x40
	::UnityEngine::GameObject* FDCPAJPCIIK; // 0x48
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x50
	::UnityEngine::GameObject* CJDPMKJBOCH; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGEJMNDNBOD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGEJMNDNBOD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGEJMNDNBOD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
