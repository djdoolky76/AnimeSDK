#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

namespace UnityEngine { class Transform; }

#define KPKLGMDOFOB_CNPOEIHDMGJ_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x17F564C0)
#define KPKLGMDOFOB_CNPOEIHDMGJ_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x17F56550)
#define KPKLGMDOFOB_CNPOEIHDMGJ_OHMAAEGCMOD_OFFSET UNITYSDK_OFFSET(0x17F56460)
#define KPKLGMDOFOB_CNPOEIHDMGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17F56370)

inline static constexpr unsigned int KPKLGMDOFOB_CNPOEIHDMGJ_TypeDefinitionIndex = 47486;

class KPKLGMDOFOB_CNPOEIHDMGJ : public ::System::Object
{
public:
	::UnityEngine::Transform* JIMDCFBJJMM; // 0x10
	::UnityEngine::Vector3 FMCLILEJDPD; // 0x18

	::System::Void _ctor(::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_CNPOEIHDMGJ__CTOR_OFFSET))(this, FJMKJNLDGLJ);
	}

	::UnityEngine::Vector3 OHMAAEGCMOD()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_CNPOEIHDMGJ_OHMAAEGCMOD_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single DDEPEKJADPN, ::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_CNPOEIHDMGJ_APNOPDLLKKA_OFFSET))(this, DDEPEKJADPN, FAMHCMKDHNF);
	}

	::System::Void MHPACIPADJO(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_CNPOEIHDMGJ_MHPACIPADJO_OFFSET))(this, FAMHCMKDHNF);
	}
};
