#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define AJECMIJJEDG__CTOR_OFFSET UNITYSDK_OFFSET(0x179BA370)

inline static constexpr unsigned int AJECMIJJEDG_TypeDefinitionIndex = 80241;

class AJECMIJJEDG : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* PNNIHBAMPNK; // 0x10
	::System::Single EMBKNKAEFBE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJECMIJJEDG__CTOR_OFFSET))(this);
	}
};
