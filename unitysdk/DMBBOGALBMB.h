#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Spline { class NAPPointMeta; }

#define DMBBOGALBMB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F78B0)
#define DMBBOGALBMB__CTOR_OFFSET UNITYSDK_OFFSET(0x3A1C10)

inline static constexpr unsigned int DMBBOGALBMB_TypeDefinitionIndex = 69241;

struct alignas(4) DMBBOGALBMB
{
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x10
	::UnityEngine::Quaternion FGDJKAMJKAA; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + DMBBOGALBMB__CTOR_OFFSET))(this, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	::System::Void _ctor_1(::MoleMole::Spline::NAPPointMeta* OCNMLMCGFOA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Spline::NAPPointMeta*))((::PBYTE)hIl2Cpp + DMBBOGALBMB__CTOR_1_OFFSET))(this, OCNMLMCGFOA);
	}
};
