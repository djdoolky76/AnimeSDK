#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RayTracingAccelerationStructure_RASSettings.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RayTracingInstanceCullingConfig.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RayTracingInstanceCullingResults.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_BUILD_1_OFFSET UNITYSDK_OFFSET(0x1507FE30)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_BUILD_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507FD90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_BUILD_OFFSET UNITYSDK_OFFSET(0x1507FD80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_CLEARINSTANCES_OFFSET UNITYSDK_OFFSET(0x1507FDA0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_CREATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507FCB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_CREATE_OFFSET UNITYSDK_OFFSET(0x1507FCA0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_CULLINSTANCES_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507FD00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_CULLINSTANCES_OFFSET UNITYSDK_OFFSET(0x1507FDB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_DESTROY_OFFSET UNITYSDK_OFFSET(0x1507FDF0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x1507FE00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1507FCD0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1507FCC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1507FD40)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x1507FD10)

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int RayTracingAccelerationStructure_TypeDefinitionIndex = 52586;

	class RayTracingAccelerationStructure : public ::System::Object
	{
	public:
		::System::IntPtr m_Ptr; // 0x10

		::System::Void _ctor(::UnityEngine::Experimental::Rendering::RayTracingAccelerationStructure_RASSettings A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RayTracingAccelerationStructure_RASSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE__CTOR_OFFSET))(this, A2EE92131F221271);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE__CTOR_1_OFFSET))(this);
		}

		static ::System::IntPtr Create(::UnityEngine::Experimental::Rendering::RayTracingAccelerationStructure_RASSettings A647DED12DEDADCB)
		{
			return ((::System::IntPtr(*)(::UnityEngine::Experimental::Rendering::RayTracingAccelerationStructure_RASSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_CREATE_OFFSET))(A647DED12DEDADCB);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_FINALIZE_OFFSET))(this);
		}

		::System::Void CullInstances_Injected(::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingConfig& F4C5E23457D7F5B8, ::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingResults& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingConfig&, ::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingResults&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_CULLINSTANCES_INJECTED_OFFSET))(this, F4C5E23457D7F5B8, B8B007D6F7F41854);
		}

		::System::Void Build(::UnityEngine::Vector3 BCB3CC3A362AD8BF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_BUILD_OFFSET))(this, BCB3CC3A362AD8BF);
		}

		::System::Void ClearInstances()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_CLEARINSTANCES_OFFSET))(this);
		}

		::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingResults CullInstances(::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingConfig& F4C5E23457D7F5B8)
		{
			return ((::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingResults(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RayTracingInstanceCullingConfig&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_CULLINSTANCES_OFFSET))(this, F4C5E23457D7F5B8);
		}

		::System::Void Build_Injected(::UnityEngine::Vector3& BCB3CC3A362AD8BF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_BUILD_INJECTED_OFFSET))(this, BCB3CC3A362AD8BF);
		}

		static ::System::IntPtr Create_Injected(::UnityEngine::Experimental::Rendering::RayTracingAccelerationStructure_RASSettings& A647DED12DEDADCB)
		{
			return ((::System::IntPtr(*)(::UnityEngine::Experimental::Rendering::RayTracingAccelerationStructure_RASSettings&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_CREATE_INJECTED_OFFSET))(A647DED12DEDADCB);
		}

		static ::System::Void Destroy(::UnityEngine::Experimental::Rendering::RayTracingAccelerationStructure* A354D205B03A91AA)
		{
			return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RayTracingAccelerationStructure*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_DESTROY_OFFSET))(A354D205B03A91AA);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_DISPOSE_1_OFFSET))(this);
		}

		::System::Void Build_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RAYTRACINGACCELERATIONSTRUCTURE_BUILD_1_OFFSET))(this);
		}
	};
}
