#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define KLFNKCNLOLO_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7E2020)
#define KLFNKCNLOLO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x7E2080)
#define KLFNKCNLOLO__CTOR_OFFSET UNITYSDK_OFFSET(0x3D7D10)

inline static constexpr unsigned int KLFNKCNLOLO_TypeDefinitionIndex = 53902;

struct alignas(4) KLFNKCNLOLO
{
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x10
	::System::Single CBDOOIPAHBI; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single CBDOOIPAHBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + KLFNKCNLOLO__CTOR_OFFSET))(this, FAMHCMKDHNF, CBDOOIPAHBI);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFNKCNLOLO_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFNKCNLOLO_MJPNJNDNLIE_OFFSET))(this);
	}
};
