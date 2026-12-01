#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define LIECKJFOJOP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x135F6F90)
#define LIECKJFOJOP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x135F6E50)
#define LIECKJFOJOP__CTOR_OFFSET UNITYSDK_OFFSET(0x135F6F80)

inline static constexpr unsigned int LIECKJFOJOP_TypeDefinitionIndex = 61033;

class LIECKJFOJOP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* NHJJGJKGLAB; // 0x18
	::UnityEngine::GameObject* LMCMDHFCKPD; // 0x20
	::UnityEngine::Camera* OBGEBONMNJC; // 0x28
	::UnityEngine::Transform* BBIEJCIICBI; // 0x30
	::UnityEngine::Transform* PAKOBELADIG; // 0x38
	::UnityEngine::Transform* KKKBCBMDCMP; // 0x40
	::UnityEngine::Transform* HIGLNEDPAEC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIECKJFOJOP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIECKJFOJOP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIECKJFOJOP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
