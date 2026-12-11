#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Splines/SplineModification.h"

namespace UnityEngine::Splines { class Spline; }

#define UNITYENGINE_SPLINES_SPLINEMODIFICATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14F18030)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineModificationData_TypeDefinitionIndex = 60449;

	struct alignas(8) SplineModificationData
	{
		::UnityEngine::Splines::Spline* Spline; // 0x10
		::UnityEngine::Splines::SplineModification Modification; // 0x18
		::System::Int32 KnotIndex; // 0x1C
		::System::Single PrevCurveLength; // 0x20
		::System::Single NextCurveLength; // 0x24

		::System::Void _ctor(::UnityEngine::Splines::Spline* F9BABE32FF859ED8, ::UnityEngine::Splines::SplineModification A013044339A111E9, ::System::Int32 B7AD691BE0EF9F16, ::System::Single E4E9FB4B07302138, ::System::Single EC6BB476551CD457)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::Spline*, ::UnityEngine::Splines::SplineModification, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINEMODIFICATIONDATA__CTOR_OFFSET))(this, F9BABE32FF859ED8, A013044339A111E9, B7AD691BE0EF9F16, E4E9FB4B07302138, EC6BB476551CD457);
		}
	};
}
