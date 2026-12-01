#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLPOADEIJCO.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Camera; }

#define OEMCBHNJMJC_LLCIJBFOGFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A11A0)

inline static constexpr unsigned int OEMCBHNJMJC_LLCIJBFOGFG_TypeDefinitionIndex = 59556;

struct alignas(8) OEMCBHNJMJC_LLCIJBFOGFG
{
	::UnityEngine::Camera* GLBCMJNLNNC; // 0x10
	::NLPOADEIJCO FNLFJIEFHCM; // 0x18

	::System::Void _ctor(::UnityEngine::Camera* GBOABFFBIGK, ::NLPOADEIJCO& FILNIFOMHFL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::NLPOADEIJCO&))((::PBYTE)hIl2Cpp + OEMCBHNJMJC_LLCIJBFOGFG__CTOR_OFFSET))(this, GBOABFFBIGK, FILNIFOMHFL);
	}
};
