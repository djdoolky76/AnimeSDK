#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGLightClipGeometry.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }

#define HYGCLIPPLANE_DRAWSURFACEGIZMOS_OFFSET UNITYSDK_OFFSET(0xBB238D0)
#define HYGCLIPPLANE_GETCLIPPARAMSWORLDSPACESPHERICAL_OFFSET UNITYSDK_OFFSET(0xBB245E0)
#define HYGCLIPPLANE_GETCLIPPARAMSWORLDSPACE_OFFSET UNITYSDK_OFFSET(0xBB23240)
#define HYGCLIPPLANE_INTERSECTSCONE_OFFSET UNITYSDK_OFFSET(0xBB24810)
#define HYGCLIPPLANE_INTERSECTSSPHERE_OFFSET UNITYSDK_OFFSET(0xBB236F0)
#define HYGCLIPPLANE_PACKCLIPPARAMS_OFFSET UNITYSDK_OFFSET(0xBB23450)
#define HYGCLIPPLANE_TRANSFORMCLIPPARAMS_OFFSET UNITYSDK_OFFSET(0xBB24060)
#define HYGCLIPPLANE_UNWRAPCLIPPARAMS_OFFSET UNITYSDK_OFFSET(0xBB235C0)
#define HYGCLIPPLANE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB24B60)

inline static constexpr unsigned int HYGClipPlane_TypeDefinitionIndex = 9941;

class HYGClipPlane : public ::HYGLightClipGeometry
{
public:
	::System::Single m_Depth; // 0x28
	::System::Single m_Width; // 0x2C

	::System::Void _ctor(::UnityEngine::Mesh* B101A47D3844B0FA, ::UnityEngine::MeshRenderer* ED9D4ABD6DA0CABE, ::System::Boolean EC3B1F57A97D7CAB, ::System::Single A3E33A54D93E6797, ::System::Single E3BFEC822C6B4AC6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::MeshRenderer*, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HYGCLIPPLANE__CTOR_OFFSET))(this, B101A47D3844B0FA, ED9D4ABD6DA0CABE, EC3B1F57A97D7CAB, A3E33A54D93E6797, E3BFEC822C6B4AC6);
	}

	::UnityEngine::Vector4 GetClipParamsWorldSpace(::UnityEngine::Transform* E8AC153CDB4AE204)
	{
		return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HYGCLIPPLANE_GETCLIPPARAMSWORLDSPACE_OFFSET))(this, E8AC153CDB4AE204);
	}

	::System::Void PackClipParams(::Unity::Mathematics::float4 FE6160C56CD6FF71, ::Unity::Mathematics::float4 A1602CC9D020D358, ::UnityEngine::Vector4& E7761F999E3B516E)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float4, ::Unity::Mathematics::float4, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + HYGCLIPPLANE_PACKCLIPPARAMS_OFFSET))(this, FE6160C56CD6FF71, A1602CC9D020D358, E7761F999E3B516E);
	}

	::System::Void UnwrapClipParams(::UnityEngine::Vector4 E7761F999E3B516E, ::Unity::Mathematics::float4& FE6160C56CD6FF71, ::Unity::Mathematics::float4& A1602CC9D020D358)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4, ::Unity::Mathematics::float4&, ::Unity::Mathematics::float4&))((::PBYTE)hIl2Cpp + HYGCLIPPLANE_UNWRAPCLIPPARAMS_OFFSET))(this, E7761F999E3B516E, FE6160C56CD6FF71, A1602CC9D020D358);
	}

	::System::Boolean IntersectsSphere(::Unity::Mathematics::float3 EE1C907CAF672C72, ::System::Single A05A6875D86A208C, ::UnityEngine::Transform* B088FA756120A997, ::UnityEngine::Transform* E73F2CFE539257B9)
	{
		return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float3, ::System::Single, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HYGCLIPPLANE_INTERSECTSSPHERE_OFFSET))(this, EE1C907CAF672C72, A05A6875D86A208C, B088FA756120A997, E73F2CFE539257B9);
	}

	::System::Void DrawSurfaceGizmos(::UnityEngine::Transform* BB297556EA1601CE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HYGCLIPPLANE_DRAWSURFACEGIZMOS_OFFSET))(this, BB297556EA1601CE);
	}

	::UnityEngine::Vector4 TransformClipParams(::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Vector4 A3E0D3201E815A26)
	{
		return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + HYGCLIPPLANE_TRANSFORMCLIPPARAMS_OFFSET))(this, FC109E6EB61D841E, A3E0D3201E815A26);
	}

	::UnityEngine::Vector4 GetClipParamsWorldSpaceSpherical(::UnityEngine::Transform* E8AC153CDB4AE204)
	{
		return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HYGCLIPPLANE_GETCLIPPARAMSWORLDSPACESPHERICAL_OFFSET))(this, E8AC153CDB4AE204);
	}

	::System::Boolean IntersectsCone(::Unity::Mathematics::float3 A941E7AD4FE2222C, ::Unity::Mathematics::float3 AAAC6F63FAF46117, ::System::Single FFA5D7ABCB113184, ::System::Single FF2DE97716ABB31E, ::UnityEngine::Transform* B088FA756120A997, ::UnityEngine::Transform* BFEC81BA362D9C12)
	{
		return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::System::Single, ::System::Single, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HYGCLIPPLANE_INTERSECTSCONE_OFFSET))(this, A941E7AD4FE2222C, AAAC6F63FAF46117, FFA5D7ABCB113184, FF2DE97716ABB31E, B088FA756120A997, BFEC81BA362D9C12);
	}
};
