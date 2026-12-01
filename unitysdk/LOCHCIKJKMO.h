#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define LOCHCIKJKMO__CTOR_OFFSET UNITYSDK_OFFSET(0x7FF770)

inline static constexpr unsigned int LOCHCIKJKMO_TypeDefinitionIndex = 65750;

struct alignas(4) LOCHCIKJKMO
{
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x10
	::UnityEngine::Vector3 ELCBNOIBBOK; // 0x1C
	::System::Single HJJFNIJOBKB; // 0x28
	::System::Single NMLDIKJOEPH; // 0x2C
	::System::Int32 BNMMOBPLEDH; // 0x30

	::System::Void _ctor(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 DLKFGBDLMKG, ::System::Single GCLGPANBPLF, ::System::Single BBDMNCGNJMI, ::System::Int32 BHCLJOJLOGO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + LOCHCIKJKMO__CTOR_OFFSET))(this, FAMHCMKDHNF, DLKFGBDLMKG, GCLGPANBPLF, BBDMNCGNJMI, BHCLJOJLOGO);
	}
};
