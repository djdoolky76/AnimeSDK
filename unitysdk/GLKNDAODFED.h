#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }

#define GLKNDAODFED_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x74EA80)
#define GLKNDAODFED__CTOR_OFFSET UNITYSDK_OFFSET(0x539A70)

inline static constexpr unsigned int GLKNDAODFED_TypeDefinitionIndex = 54300;

struct alignas(8) GLKNDAODFED
{
	::UnityEngine::Camera* LPCGOFLANME; // 0x10
	::UnityEngine::RectTransform* ACHILIEDJNM; // 0x18
	::UnityEngine::RectTransform* LPEFNONDJKA; // 0x20

	::System::Void _ctor(::UnityEngine::Camera* INEDJHMBJOH, ::UnityEngine::RectTransform* OKKEKIGNOFF, ::UnityEngine::RectTransform* AHBHKPNJAMD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + GLKNDAODFED__CTOR_OFFSET))(this, INEDJHMBJOH, OKKEKIGNOFF, AHBHKPNJAMD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLKNDAODFED_MJPNJNDNLIE_OFFSET))(this);
	}
};
