#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define FPIMNFKKBLB__CTOR_OFFSET UNITYSDK_OFFSET(0x83CBA0)

inline static constexpr unsigned int FPIMNFKKBLB_TypeDefinitionIndex = 95651;

struct alignas(8) FPIMNFKKBLB
{
	::UnityEngine::RectTransform* NACDMMAIPAN; // 0x10
	::UnityEngine::RectTransform* LIELJKOEBCN; // 0x18
	::UnityEngine::CanvasGroup* NIGPGPNJMHM; // 0x20

	::System::Void _ctor(::UnityEngine::RectTransform* LLHMPABIAAD, ::UnityEngine::RectTransform* DPKPOLKCKMI, ::UnityEngine::CanvasGroup* JLOENCFENBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::CanvasGroup*))((::PBYTE)hIl2Cpp + FPIMNFKKBLB__CTOR_OFFSET))(this, LLHMPABIAAD, DPKPOLKCKMI, JLOENCFENBI);
	}
};
