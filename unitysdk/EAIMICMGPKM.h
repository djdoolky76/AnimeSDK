#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define EAIMICMGPKM__CTOR_OFFSET UNITYSDK_OFFSET(0x875E10)

inline static constexpr unsigned int EAIMICMGPKM_TypeDefinitionIndex = 73019;

struct alignas(8) EAIMICMGPKM
{
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x10
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x18
	::UnityEngine::RectTransform* LLKLJJLNDLK; // 0x20
	::UnityEngine::RectTransform* NACDMMAIPAN; // 0x28
	::UnityEngine::RectTransform* LIELJKOEBCN; // 0x30
	::UnityEngine::RectTransform* ILKOLGADFJM; // 0x38
	::UnityEngine::RectTransform* IANMJKAFPEE; // 0x40
	::UnityEngine::CanvasGroup* NIGPGPNJMHM; // 0x48
	::UnityEngine::Vector2 HHDGGNCIHBA; // 0x50
	::UnityEngine::Vector2 KOPMCDDPBEM; // 0x58
	::UnityEngine::Vector3 KJCACKGPKJB; // 0x60
	::System::Single OAFACIFMPAN; // 0x6C
	::System::Single ALPKCDGBHNA; // 0x70
	::System::Boolean OABLLOFCFIB; // 0x74
	::System::Boolean NAHGONHJLNM; // 0x75

	::System::Void _ctor(::UnityEngine::RectTransform* FCHGCOHPANN, ::UnityEngine::RectTransform* LEGOLBNHNAI, ::UnityEngine::RectTransform* AOPHIDFBDCK, ::UnityEngine::RectTransform* LLHMPABIAAD, ::UnityEngine::RectTransform* DPKPOLKCKMI, ::UnityEngine::RectTransform* OJLPAPDLECO, ::UnityEngine::RectTransform* ALLFABMHLPE, ::UnityEngine::CanvasGroup* JLOENCFENBI, ::UnityEngine::Vector2 KOLCCAEPMLA, ::UnityEngine::Vector2 HPMKCCHNIMA, ::UnityEngine::Vector3 NHMAGAIEOOO, ::System::Single MCEHMHLGAFK, ::System::Single DAPAAJIGIPP, ::System::Boolean KLKJCIIIECK, ::System::Boolean FCFIMOKNOEF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::CanvasGroup*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EAIMICMGPKM__CTOR_OFFSET))(this, FCHGCOHPANN, LEGOLBNHNAI, AOPHIDFBDCK, LLHMPABIAAD, DPKPOLKCKMI, OJLPAPDLECO, ALLFABMHLPE, JLOENCFENBI, KOLCCAEPMLA, HPMKCCHNIMA, NHMAGAIEOOO, MCEHMHLGAFK, DAPAAJIGIPP, KLKJCIIIECK, FCFIMOKNOEF);
	}
};
