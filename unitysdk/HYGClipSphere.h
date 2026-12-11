#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGLightClipGeometry.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }

#define HYGCLIPSPHERE_DRAWSURFACEGIZMOS_OFFSET UNITYSDK_OFFSET(0xD518CE0)
#define HYGCLIPSPHERE_GETCLIPPARAMSWORLDSPACESPHERICAL_OFFSET UNITYSDK_OFFSET(0xD518E70)
#define HYGCLIPSPHERE_GETCLIPPARAMSWORLDSPACE_OFFSET UNITYSDK_OFFSET(0xD518DA0)
#define HYGCLIPSPHERE_INTERSECTSCONE_OFFSET UNITYSDK_OFFSET(0xD518F60)
#define HYGCLIPSPHERE_INTERSECTSSPHERE_OFFSET UNITYSDK_OFFSET(0xD5190B0)
#define HYGCLIPSPHERE_TRANSFORMCLIPPARAMS_OFFSET UNITYSDK_OFFSET(0xD5191C0)
#define HYGCLIPSPHERE__CTOR_OFFSET UNITYSDK_OFFSET(0xD518F40)

inline static constexpr unsigned int HYGClipSphere_TypeDefinitionIndex = 18975;

class HYGClipSphere : public ::HYGLightClipGeometry
{
public:
	::System::Single m_Radius; // 0x28

	::System::Void _ctor(::UnityEngine::Mesh* B101A47D3844B0FA, ::UnityEngine::MeshRenderer* ED9D4ABD6DA0CABE, ::System::Boolean AE7F15BB9694B27C, ::System::Single AD4685B9D31C01D3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::MeshRenderer*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + HYGCLIPSPHERE__CTOR_OFFSET))(this, B101A47D3844B0FA, ED9D4ABD6DA0CABE, AE7F15BB9694B27C, AD4685B9D31C01D3);
	}

	::System::Void DrawSurfaceGizmos(::UnityEngine::Transform* BB297556EA1601CE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HYGCLIPSPHERE_DRAWSURFACEGIZMOS_OFFSET))(this, BB297556EA1601CE);
	}

	::UnityEngine::Vector4 GetClipParamsWorldSpace(::UnityEngine::Transform* E8AC153CDB4AE204)
	{
		return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HYGCLIPSPHERE_GETCLIPPARAMSWORLDSPACE_OFFSET))(this, E8AC153CDB4AE204);
	}

	::UnityEngine::Vector4 GetClipParamsWorldSpaceSpherical(::UnityEngine::Transform* E8AC153CDB4AE204)
	{
		return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HYGCLIPSPHERE_GETCLIPPARAMSWORLDSPACESPHERICAL_OFFSET))(this, E8AC153CDB4AE204);
	}

	::System::Boolean IntersectsCone(::Unity::Mathematics::float3 A941E7AD4FE2222C, ::Unity::Mathematics::float3 AAAC6F63FAF46117, ::System::Single FFA5D7ABCB113184, ::System::Single FF2DE97716ABB31E, ::UnityEngine::Transform* B088FA756120A997, ::UnityEngine::Transform* BFEC81BA362D9C12)
	{
		return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::System::Single, ::System::Single, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HYGCLIPSPHERE_INTERSECTSCONE_OFFSET))(this, A941E7AD4FE2222C, AAAC6F63FAF46117, FFA5D7ABCB113184, FF2DE97716ABB31E, B088FA756120A997, BFEC81BA362D9C12);
	}

	::System::Boolean IntersectsSphere(::Unity::Mathematics::float3 EE1C907CAF672C72, ::System::Single A05A6875D86A208C, ::UnityEngine::Transform* B088FA756120A997, ::UnityEngine::Transform* E73F2CFE539257B9)
	{
		return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float3, ::System::Single, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HYGCLIPSPHERE_INTERSECTSSPHERE_OFFSET))(this, EE1C907CAF672C72, A05A6875D86A208C, B088FA756120A997, E73F2CFE539257B9);
	}

	::UnityEngine::Vector4 TransformClipParams(::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Vector4 A44AF1BE9A632E23)
	{
		return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + HYGCLIPSPHERE_TRANSFORMCLIPPARAMS_OFFSET))(this, FC109E6EB61D841E, A44AF1BE9A632E23);
	}
};
