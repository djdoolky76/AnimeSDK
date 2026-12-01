#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MABFNDGOGIN.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class RenderTexture; }

#define MIJBAOPKABM__CTOR_OFFSET UNITYSDK_OFFSET(0x61A4B0)

inline static constexpr unsigned int MIJBAOPKABM_TypeDefinitionIndex = 87583;

struct alignas(8) MIJBAOPKABM
{
	::MABFNDGOGIN CEJGEGAPCAA; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::RenderTexture* LJFABBNKOAB; // 0x18

	::System::Void _ctor(::UnityEngine::RenderTexture* JJDCKNKIIBP, ::MABFNDGOGIN ABPJOIAFCAM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::MABFNDGOGIN))((::PBYTE)hIl2Cpp + MIJBAOPKABM__CTOR_OFFSET))(this, JJDCKNKIIBP, ABPJOIAFCAM);
	}
};
