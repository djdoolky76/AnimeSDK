#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define ODDIAFGDGLF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14891F20)
#define ODDIAFGDGLF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14891DF0)
#define ODDIAFGDGLF__CTOR_OFFSET UNITYSDK_OFFSET(0x14891F10)

inline static constexpr unsigned int ODDIAFGDGLF_TypeDefinitionIndex = 45790;

class ODDIAFGDGLF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* NKOPKANMCFK; // 0x18
	::UnityEngine::GameObject* KJCHNEINEEK; // 0x20
	::UnityEngine::Transform* OMOMGAHGMMB; // 0x28
	::UnityEngine::Transform* DOFLEJOLDFM; // 0x30
	::UnityEngine::Transform* GDIFOKILKIK; // 0x38
	::UnityEngine::Camera* GLEGCPOKCPG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODDIAFGDGLF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODDIAFGDGLF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODDIAFGDGLF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
