#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ShadowSplitData__m_CullingPlanes_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Plane.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_SHADOWSPLITDATA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1502CBD0)
#define UNITYENGINE_RENDERING_SHADOWSPLITDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x1502CAD0)
#define UNITYENGINE_RENDERING_SHADOWSPLITDATA_GETCULLINGPLANE_OFFSET UNITYSDK_OFFSET(0x1502C7E0)
#define UNITYENGINE_RENDERING_SHADOWSPLITDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1502CA30)
#define UNITYENGINE_RENDERING_SHADOWSPLITDATA_GET_CULLINGPLANECOUNT_OFFSET UNITYSDK_OFFSET(0x1502C7C0)
#define UNITYENGINE_RENDERING_SHADOWSPLITDATA_GET_CULLINGSPHERE_OFFSET UNITYSDK_OFFSET(0x1502CD50)
#define UNITYENGINE_RENDERING_SHADOWSPLITDATA_SET_CULLINGSPHERE_OFFSET UNITYSDK_OFFSET(0x1502CD40)
#define UNITYENGINE_RENDERING_SHADOWSPLITDATA_SET_SHADOWCASCADEBLENDCULLINGFACTOR_OFFSET UNITYSDK_OFFSET(0x1502C940)
#define UNITYENGINE_RENDERING_SHADOWSPLITDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1502C7D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ShadowSplitData_TypeDefinitionIndex = 51970;

	struct alignas(4) ShadowSplitData
	{
		static ::System::Int32* StaticGet_maximumCullingPlaneCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShadowSplitData_TypeDefinitionIndex)->GetStaticField(0xC870, 1);
		}
		::System::Int32 m_CullingPlaneCount; // 0x10
		::UnityEngine::Rendering::ShadowSplitData__m_CullingPlanes_e__FixedBuffer m_CullingPlanes; // 0x14
		::UnityEngine::Vector4 m_CullingSphere; // 0xB4
		::System::Single m_ShadowCascadeBlendCullingFactor; // 0xC4
		::System::Single m_CullingNearPlane; // 0xC8
		::UnityEngine::Matrix4x4 m_CullingMatrix; // 0xCC

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWSPLITDATA__CCTOR_OFFSET))();
		}

		::System::Int32 get_cullingPlaneCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWSPLITDATA_GET_CULLINGPLANECOUNT_OFFSET))(this);
		}

		::UnityEngine::Plane GetCullingPlane(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Plane(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWSPLITDATA_GETCULLINGPLANE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_shadowCascadeBlendCullingFactor(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWSPLITDATA_SET_SHADOWCASCADEBLENDCULLINGFACTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWSPLITDATA_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWSPLITDATA_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::Rendering::ShadowSplitData EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ShadowSplitData))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWSPLITDATA_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void set_cullingSphere(::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWSPLITDATA_SET_CULLINGSPHERE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector4 get_cullingSphere()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWSPLITDATA_GET_CULLINGSPHERE_OFFSET))(this);
		}
	};
}
