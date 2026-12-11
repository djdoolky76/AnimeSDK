#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Splines/SplineComponent_AlignAxis.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define UNITYENGINE_SPLINES_SPLINECOMPONENT_GETAXIS_OFFSET UNITYSDK_OFFSET(0x14F20020)
#define UNITYENGINE_SPLINES_SPLINECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14F20150)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineComponent_TypeDefinitionIndex = 60484;

	class SplineComponent : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::Unity::Mathematics::float3>* m_AlignAxisToVector; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECOMPONENT__CTOR_OFFSET))(this);
		}

		::Unity::Mathematics::float3 GetAxis(::UnityEngine::Splines::SplineComponent_AlignAxis EC12E2CAB40B9172)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::UnityEngine::Splines::SplineComponent_AlignAxis))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_SPLINECOMPONENT_GETAXIS_OFFSET))(this, EC12E2CAB40B9172);
		}
	};
}
