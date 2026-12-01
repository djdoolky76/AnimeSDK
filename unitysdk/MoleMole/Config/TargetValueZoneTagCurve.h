#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_CONFIG_TARGETVALUEZONETAGCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x176158F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int TargetValueZoneTagCurve_TypeDefinitionIndex = 92599;

	class TargetValueZoneTagCurve : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* DistanceBasedTargetValue; // 0x10
		::UnityEngine::AnimationCurve* AngleBasedTargetValue; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TARGETVALUEZONETAGCURVE__CTOR_OFFSET))(this);
		}
	};
}
