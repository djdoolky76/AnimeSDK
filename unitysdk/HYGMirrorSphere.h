#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGMirrorGeometry.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"

namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshRenderer; }

#define HYGMIRRORSPHERE_CALCREFLECTIONPOINTONMIRROR_OFFSET UNITYSDK_OFFSET(0xA80B270)
#define HYGMIRRORSPHERE_INTERSECTSWITHRECTANGLE_OFFSET UNITYSDK_OFFSET(0xA80A910)
#define HYGMIRRORSPHERE_INTERSECTSWITHSEGMENT_OFFSET UNITYSDK_OFFSET(0xA80A6B0)
#define HYGMIRRORSPHERE__CTOR_OFFSET UNITYSDK_OFFSET(0xA80B250)

inline static constexpr unsigned int HYGMirrorSphere_TypeDefinitionIndex = 3072;

class HYGMirrorSphere : public ::HYGMirrorGeometry
{
public:
	::System::Single Radius; // 0x28

	::System::Void _ctor(::UnityEngine::Mesh* B101A47D3844B0FA, ::UnityEngine::MeshRenderer* ED9D4ABD6DA0CABE, ::System::Boolean AE7F15BB9694B27C, ::System::Single AD4685B9D31C01D3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::MeshRenderer*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + HYGMIRRORSPHERE__CTOR_OFFSET))(this, B101A47D3844B0FA, ED9D4ABD6DA0CABE, AE7F15BB9694B27C, AD4685B9D31C01D3);
	}

	::System::Boolean IntersectsWithSegment(::Unity::Mathematics::float3 BB578268137759BE, ::Unity::Mathematics::float3 E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + HYGMIRRORSPHERE_INTERSECTSWITHSEGMENT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean IntersectsWithRectangle(::Unity::Mathematics::float3 F51F7787EA101F66, ::Unity::Mathematics::float3 EB8D6991AE34CE0A, ::Unity::Mathematics::float3 E1DE01AD2199B2F9, ::Unity::Mathematics::float4x4 A557C60D54BAC2F9, ::Unity::Mathematics::float4x4 ECB05425B4910270)
	{
		return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float4x4, ::Unity::Mathematics::float4x4))((::PBYTE)hIl2Cpp + HYGMIRRORSPHERE_INTERSECTSWITHRECTANGLE_OFFSET))(this, F51F7787EA101F66, EB8D6991AE34CE0A, E1DE01AD2199B2F9, A557C60D54BAC2F9, ECB05425B4910270);
	}

	::Unity::Mathematics::float3 CalcReflectionPointOnMirror(::Unity::Mathematics::float3 F102580BEC7CAEBC, ::Unity::Mathematics::float3 B02BE3777D0EA653, ::Unity::Mathematics::float4x4 A557C60D54BAC2F9, ::Unity::Mathematics::float4x4 ECB05425B4910270, ::System::Int32 F895753FC9D7337E)
	{
		return ((::Unity::Mathematics::float3(*)(::PVOID, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float4x4, ::Unity::Mathematics::float4x4, ::System::Int32))((::PBYTE)hIl2Cpp + HYGMIRRORSPHERE_CALCREFLECTIONPOINTONMIRROR_OFFSET))(this, F102580BEC7CAEBC, B02BE3777D0EA653, A557C60D54BAC2F9, ECB05425B4910270, F895753FC9D7337E);
	}
};
