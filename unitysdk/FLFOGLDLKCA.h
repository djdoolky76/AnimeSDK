#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define FLFOGLDLKCA__CTOR_OFFSET UNITYSDK_OFFSET(0x837690)

inline static constexpr unsigned int FLFOGLDLKCA_TypeDefinitionIndex = 46091;

struct alignas(8) FLFOGLDLKCA
{
	::UnityEngine::RectTransform* EGFCOHNOFNP; // 0x10
	::UnityEngine::CanvasGroup* HKKCHFHJPID; // 0x18
	::UnityEngine::Vector2 CANDBEOIOBA; // 0x20
	::System::Single KJCACKGPKJB; // 0x28
	::System::Boolean JCNAHPDNMBE; // 0x2C

	::System::Void _ctor(::UnityEngine::RectTransform* KDGLIEKCDJB, ::UnityEngine::CanvasGroup* INEFLHAIBOH, ::UnityEngine::Vector2 FAMHCMKDHNF, ::System::Single NHMAGAIEOOO, ::System::Boolean PLNCEOANOJJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::CanvasGroup*, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + FLFOGLDLKCA__CTOR_OFFSET))(this, KDGLIEKCDJB, INEFLHAIBOH, FAMHCMKDHNF, NHMAGAIEOOO, PLNCEOANOJJ);
	}
};
