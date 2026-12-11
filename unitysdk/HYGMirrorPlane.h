#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGMirrorGeometry.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"

namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshRenderer; }

#define HYGMIRRORPLANE_CALCREFLECTIONPOINTONMIRROR_OFFSET UNITYSDK_OFFSET(0xD2116A0)
#define HYGMIRRORPLANE_INTERSECTSWITHRECTANGLE_OFFSET UNITYSDK_OFFSET(0xD211A70)
#define HYGMIRRORPLANE__CTOR_OFFSET UNITYSDK_OFFSET(0xD211A40)

inline static constexpr unsigned int HYGMirrorPlane_TypeDefinitionIndex = 17656;

class HYGMirrorPlane : public ::HYGMirrorGeometry
{
public:
	::System::Single _width; // 0x28
	::System::Single _depth; // 0x2C

	::System::Void _ctor(::UnityEngine::Mesh* B101A47D3844B0FA, ::UnityEngine::MeshRenderer* ED9D4ABD6DA0CABE, ::System::Boolean EC3B1F57A97D7CAB, ::System::Single A3E33A54D93E6797, ::System::Single E3BFEC822C6B4AC6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::MeshRenderer*, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HYGMIRRORPLANE__CTOR_OFFSET))(this, B101A47D3844B0FA, ED9D4ABD6DA0CABE, EC3B1F57A97D7CAB, A3E33A54D93E6797, E3BFEC822C6B4AC6);
	}

	::Unity::Mathematics::float3 CalcReflectionPointOnMirror(::Unity::Mathematics::float3 F102580BEC7CAEBC, ::Unity::Mathematics::float3 B02BE3777D0EA653, ::Unity::Mathematics::float4x4 A557C60D54BAC2F9, ::Unity::Mathematics::float4x4 ECB05425B4910270, ::System::Int32 F895753FC9D7337E)
	{
		return ((::Unity::Mathematics::float3(*)(::PVOID, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float4x4, ::Unity::Mathematics::float4x4, ::System::Int32))((::PBYTE)hIl2Cpp + HYGMIRRORPLANE_CALCREFLECTIONPOINTONMIRROR_OFFSET))(this, F102580BEC7CAEBC, B02BE3777D0EA653, A557C60D54BAC2F9, ECB05425B4910270, F895753FC9D7337E);
	}

	::System::Boolean IntersectsWithRectangle(::Unity::Mathematics::float3 F51F7787EA101F66, ::Unity::Mathematics::float3 EB8D6991AE34CE0A, ::Unity::Mathematics::float3 E1DE01AD2199B2F9, ::Unity::Mathematics::float4x4 A557C60D54BAC2F9, ::Unity::Mathematics::float4x4 ECB05425B4910270)
	{
		return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float4x4, ::Unity::Mathematics::float4x4))((::PBYTE)hIl2Cpp + HYGMIRRORPLANE_INTERSECTSWITHRECTANGLE_OFFSET))(this, F51F7787EA101F66, EB8D6991AE34CE0A, E1DE01AD2199B2F9, A557C60D54BAC2F9, ECB05425B4910270);
	}
};
