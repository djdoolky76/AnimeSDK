#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace Cinemachine { class CinemachineBrain; }
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define AKLPBOAIGMN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13825540)
#define AKLPBOAIGMN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x138253D0)
#define AKLPBOAIGMN__CTOR_OFFSET UNITYSDK_OFFSET(0x13825530)

inline static constexpr unsigned int AKLPBOAIGMN_TypeDefinitionIndex = 59998;

class AKLPBOAIGMN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FGMIEALFDHC; // 0x18
	::UnityEngine::Transform* EBELJONCDIG; // 0x20
	::Cinemachine::CinemachineBrain* NGHMHJIBDPI; // 0x28
	::UnityEngine::GameObject* MFGIABGLOMB; // 0x30
	::Cinemachine::CinemachineVirtualCamera* HKMLCIICEIM; // 0x38
	::UnityEngine::GameObject* FCPKPMEAADM; // 0x40
	::UnityEngine::Camera* PILLNCPJDFG; // 0x48
	::UnityEngine::Transform* IAKPCLFCJBL; // 0x50
	::UnityEngine::Transform* LNEJOGIGMEG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLPBOAIGMN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKLPBOAIGMN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKLPBOAIGMN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
