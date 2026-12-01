#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define HJKPDLHLABH__CTOR_OFFSET UNITYSDK_OFFSET(0x189F9D20)

inline static constexpr unsigned int HJKPDLHLABH_TypeDefinitionIndex = 48195;

class HJKPDLHLABH : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* KGODOGFKCCK; // 0x10
	::System::Single HNADDAHLIFJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJKPDLHLABH__CTOR_OFFSET))(this);
	}
};
