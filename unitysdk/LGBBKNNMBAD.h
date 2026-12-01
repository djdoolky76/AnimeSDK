#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Camera; }

#define LGBBKNNMBAD__CTOR_OFFSET UNITYSDK_OFFSET(0x8818A0)

inline static constexpr unsigned int LGBBKNNMBAD_TypeDefinitionIndex = 45338;

struct alignas(4) LGBBKNNMBAD
{
	::UnityEngine::Vector3 HGEKNBHBJLE; // 0x10
	::UnityEngine::Vector3 PAHMMOMNIFE; // 0x1C
	::UnityEngine::Vector3 CGGKAHEHMOK; // 0x28

	::System::Void _ctor(::UnityEngine::Camera* LPCGOFLANME)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + LGBBKNNMBAD__CTOR_OFFSET))(this, LPCGOFLANME);
	}
};
