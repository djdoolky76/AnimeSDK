#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define LJIPJPOMHMG__CTOR_OFFSET UNITYSDK_OFFSET(0x7E5330)

inline static constexpr unsigned int LJIPJPOMHMG_TypeDefinitionIndex = 90689;

struct alignas(4) LJIPJPOMHMG
{
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x10
	::UnityEngine::Vector3 ELCBNOIBBOK; // 0x1C
	::System::Single NMLDIKJOEPH; // 0x28
	::System::Int32 BNMMOBPLEDH; // 0x2C

	::System::Void _ctor(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 DLKFGBDLMKG, ::System::Single BBDMNCGNJMI, ::System::Int32 BHCLJOJLOGO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + LJIPJPOMHMG__CTOR_OFFSET))(this, FAMHCMKDHNF, DLKFGBDLMKG, BBDMNCGNJMI, BHCLJOJLOGO);
	}
};
