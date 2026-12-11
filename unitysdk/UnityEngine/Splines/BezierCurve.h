#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Splines/BezierKnot.h"

namespace System { class Object; }

#define UNITYENGINE_SPLINES_BEZIERCURVE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14F27250)
#define UNITYENGINE_SPLINES_BEZIERCURVE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14F27140)
#define UNITYENGINE_SPLINES_BEZIERCURVE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14F27350)
#define UNITYENGINE_SPLINES_BEZIERCURVE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14F1D070)
#define UNITYENGINE_SPLINES_BEZIERCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x14F27310)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int BezierCurve_TypeDefinitionIndex = 60486;

	struct alignas(4) BezierCurve
	{
		::Unity::Mathematics::float3 P0; // 0x10
		::Unity::Mathematics::float3 P1; // 0x1C
		::Unity::Mathematics::float3 P2; // 0x28
		::Unity::Mathematics::float3 P3; // 0x34

		::System::Void _ctor(::Unity::Mathematics::float3 E9FAFB340516CF72, ::Unity::Mathematics::float3 F21A17B177942AF7, ::Unity::Mathematics::float3 E61E9154D7DC1815, ::Unity::Mathematics::float3 F0E177F4603B454D)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERCURVE__CTOR_OFFSET))(this, E9FAFB340516CF72, F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D);
		}

		::System::Void _ctor_1(::UnityEngine::Splines::BezierKnot BF834F5665C88EA2, ::UnityEngine::Splines::BezierKnot E127E220E7FA5ED0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Splines::BezierKnot, ::UnityEngine::Splines::BezierKnot))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERCURVE__CTOR_1_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERCURVE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::Splines::BezierCurve EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Splines::BezierCurve))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERCURVE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERCURVE_GETHASHCODE_OFFSET))(this);
		}
	};
}
