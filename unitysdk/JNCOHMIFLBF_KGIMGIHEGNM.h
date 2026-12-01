#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBJAJIMBPKE.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class RectTransform; }

#define JNCOHMIFLBF_KGIMGIHEGNM_PFEHKDELMNK_OFFSET UNITYSDK_OFFSET(0x87AA80)

inline static constexpr unsigned int JNCOHMIFLBF_KGIMGIHEGNM_TypeDefinitionIndex = 44698;

struct alignas(4) JNCOHMIFLBF_KGIMGIHEGNM
{
	::System::Boolean KLLAHKCLKMB; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector2 KOPMCDDPBEM; // 0x14
	::UnityEngine::Vector2 HHDGGNCIHBA; // 0x1C
	::UnityEngine::Vector3 KJCACKGPKJB; // 0x24
	::System::Single ALPKCDGBHNA; // 0x30
	::System::Single OAFACIFMPAN; // 0x34
	::UnityEngine::Vector3 HAJALHJNPIM; // 0x38
	::KBJAJIMBPKE CGMBLCNPBHE; // 0x44

	::System::Void PFEHKDELMNK(::UnityEngine::RectTransform* AOPHIDFBDCK, ::UnityEngine::RectTransform* LLHMPABIAAD, ::UnityEngine::RectTransform* DPKPOLKCKMI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + JNCOHMIFLBF_KGIMGIHEGNM_PFEHKDELMNK_OFFSET))(this, AOPHIDFBDCK, LLHMPABIAAD, DPKPOLKCKMI);
	}
};
