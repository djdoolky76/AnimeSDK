#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define PBBHHOEKLOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15386600)
#define PBBHHOEKLOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15386520)
#define PBBHHOEKLOB__CTOR_OFFSET UNITYSDK_OFFSET(0x153865F0)

inline static constexpr unsigned int PBBHHOEKLOB_TypeDefinitionIndex = 86719;

class PBBHHOEKLOB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Camera* OBGEBONMNJC; // 0x18
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x20
	::UnityEngine::Transform* PJHFNAOEGAP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBHHOEKLOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBBHHOEKLOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBBHHOEKLOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
