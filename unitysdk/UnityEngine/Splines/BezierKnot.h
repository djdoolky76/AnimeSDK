#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/quaternion.h"
#include "unitysdk/UnityEngine/Splines/BezierTangent.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_SPLINES_BEZIERKNOT_BAKETANGENTDIRECTIONTOROTATION_OFFSET UNITYSDK_OFFSET(0x14F1CA90)
#define UNITYENGINE_SPLINES_BEZIERKNOT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14F27010)
#define UNITYENGINE_SPLINES_BEZIERKNOT_EQUALS_OFFSET UNITYSDK_OFFSET(0x14F26E30)
#define UNITYENGINE_SPLINES_BEZIERKNOT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14F26F50)
#define UNITYENGINE_SPLINES_BEZIERKNOT_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14F26F00)
#define UNITYENGINE_SPLINES_BEZIERKNOT_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14F27130)
#define UNITYENGINE_SPLINES_BEZIERKNOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14F26BE0)
#define UNITYENGINE_SPLINES_BEZIERKNOT_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x14F23B80)
#define UNITYENGINE_SPLINES_BEZIERKNOT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14F24570)
#define UNITYENGINE_SPLINES_BEZIERKNOT__CTOR_OFFSET UNITYSDK_OFFSET(0x14F192C0)

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int BezierKnot_TypeDefinitionIndex = 60474;

	struct alignas(4) BezierKnot
	{
		::Unity::Mathematics::float3 Position; // 0x10
		::Unity::Mathematics::float3 TangentIn; // 0x1C
		::Unity::Mathematics::float3 TangentOut; // 0x28
		::Unity::Mathematics::quaternion Rotation; // 0x34

		::System::Void _ctor(::Unity::Mathematics::float3 E9B0D312D0999C8E, ::Unity::Mathematics::float3 E33006BBCFFB2C7B, ::Unity::Mathematics::float3 F828D64712C281A4, ::Unity::Mathematics::quaternion B2FCE2F5AE4B192B)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERKNOT__CTOR_OFFSET))(this, E9B0D312D0999C8E, E33006BBCFFB2C7B, F828D64712C281A4, B2FCE2F5AE4B192B);
		}

		::System::Void _ctor_1(::Unity::Mathematics::float3 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERKNOT__CTOR_1_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERKNOT_TOSTRING_OFFSET))(this);
		}

		/*
		::UnityEngine::Splines::BezierKnot BakeTangentDirectionToRotation(::System::Boolean A3FA6B9531E8BD39, ::UnityEngine::Splines::BezierTangent B56A8E3C0C9FF31A)
		{
			return ((::UnityEngine::Splines::BezierKnot(*)(::PVOID, ::System::Boolean, ::UnityEngine::Splines::BezierTangent))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERKNOT_BAKETANGENTDIRECTIONTOROTATION_OFFSET))(this, A3FA6B9531E8BD39, B56A8E3C0C9FF31A);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::Splines::BezierKnot EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Splines::BezierKnot))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERKNOT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERKNOT_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		/*
		::UnityEngine::Splines::BezierKnot Transform(::Unity::Mathematics::float4x4 EF4AF53544376F82)
		{
			return ((::UnityEngine::Splines::BezierKnot(*)(::PVOID, ::Unity::Mathematics::float4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERKNOT_TRANSFORM_OFFSET))(this, EF4AF53544376F82);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERKNOT_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERKNOT_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPLINES_BEZIERKNOT_ONBEFORESERIALIZE_OFFSET))(this);
		}
	};
}
