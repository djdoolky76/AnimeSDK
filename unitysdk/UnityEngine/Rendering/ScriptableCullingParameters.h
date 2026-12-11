#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/CameraProperties.h"
#include "unitysdk/UnityEngine/Rendering/CullingOptions.h"
#include "unitysdk/UnityEngine/Rendering/LODParameters.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionProbeSortingCriteria.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableCullingParameters__m_CullingPlanes_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableCullingParameters__m_LayerFarCullDistances_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Plane.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x150951F0)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_EQUALS_OFFSET UNITYSDK_OFFSET(0x150950F0)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETCULLINGPLANE_OFFSET UNITYSDK_OFFSET(0x15095D50)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15094550)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETLAYERCULLINGDISTANCE_OFFSET UNITYSDK_OFFSET(0x15094FD0)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GET_CULLINGOPTIONS_OFFSET UNITYSDK_OFFSET(0x15094540)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GET_CULLINGPLANECOUNT_OFFSET UNITYSDK_OFFSET(0x15095D30)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GET_ENABLEGPUOCCCULLER_OFFSET UNITYSDK_OFFSET(0x15095CF0)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GET_SHADOWDISTANCE_OFFSET UNITYSDK_OFFSET(0x15095D10)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_CONSERVATIVEENCLOSINGSPHERE_OFFSET UNITYSDK_OFFSET(0x150950C0)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_CULLINGOPTIONS_OFFSET UNITYSDK_OFFSET(0x15095EC0)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_ENABLEASYNCPREPAREAABB_OFFSET UNITYSDK_OFFSET(0x15095D00)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_ENABLEGPUOCCCULLER_OFFSET UNITYSDK_OFFSET(0x150950B0)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_ENABLEMANUALBRGRESOURCESUPDATE_OFFSET UNITYSDK_OFFSET(0x150950E0)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_ISORTHOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x15094530)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_LOCALSHADOWDISTANCE_OFFSET UNITYSDK_OFFSET(0x15095EA0)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_MAXIMUMVISIBLELIGHTS_OFFSET UNITYSDK_OFFSET(0x15094FC0)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_NUMITERATIONSENCLOSINGSPHERE_OFFSET UNITYSDK_OFFSET(0x15095D40)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_PEROBJECTSHADOWDISTANCE_OFFSET UNITYSDK_OFFSET(0x15095D20)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_SHADOWCASTERSIZECULLSCALE_OFFSET UNITYSDK_OFFSET(0x150950D0)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_SHADOWDISTANCE_OFFSET UNITYSDK_OFFSET(0x15095E90)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_TRACKRENDERERCULLSTATUS_OFFSET UNITYSDK_OFFSET(0x15095EB0)
#define UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS__CCTOR_OFFSET UNITYSDK_OFFSET(0x15094510)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ScriptableCullingParameters_TypeDefinitionIndex = 52850;

	struct alignas(4) ScriptableCullingParameters
	{
		static ::System::Int32* StaticGet_layerCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScriptableCullingParameters_TypeDefinitionIndex)->GetStaticField(0xC8B0, 1);
		}
		static ::System::Int32* StaticGet_maximumCullingPlaneCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScriptableCullingParameters_TypeDefinitionIndex)->GetStaticField(0xC8B4, 1);
		}
		::System::Int32 m_IsOrthographic; // 0x10
		::UnityEngine::Rendering::LODParameters m_LODParameters; // 0x14
		::UnityEngine::Rendering::ScriptableCullingParameters__m_CullingPlanes_e__FixedBuffer m_CullingPlanes; // 0x30
		::System::Int32 m_CullingPlaneCount; // 0xD0
		::System::UInt32 m_CullingMask; // 0xD4
		::System::UInt64 m_SceneMask; // 0xD8
		::System::UInt64 m_ViewID; // 0xE0
		::UnityEngine::Rendering::ScriptableCullingParameters__m_LayerFarCullDistances_e__FixedBuffer m_LayerFarCullDistances; // 0xE8
		::System::Int32 m_LayerCull; // 0x168
		::UnityEngine::Matrix4x4 m_CullingMatrix; // 0x16C
		::UnityEngine::Vector3 m_Origin; // 0x1AC
		::System::IntPtr m_Padding0; // 0x1B8
		::System::UInt32 m_EnableGPUOccCuller; // 0x1C0
		::System::UInt32 m_TrackRendererCullStatus; // 0x1C4
		::System::UInt32 m_EnableAsyncPrepareAABB; // 0x1C8
		::System::UInt32 m_EnableManualBRGResourcesUpdate; // 0x1CC
		::System::Single m_ShadowDistance; // 0x1D0
		::System::Single m_LocalShadowDistance; // 0x1D4
		::System::Single m_PerObjectShadowDistance; // 0x1D8
		::System::Single m_ShadowNearPlaneOffset; // 0x1DC
		::UnityEngine::Rendering::CullingOptions m_CullingOptions; // 0x1E0
		::UnityEngine::Rendering::ReflectionProbeSortingCriteria m_ReflectionProbeSortingCriteria; // 0x1E4
		::UnityEngine::Rendering::CameraProperties m_CameraProperties; // 0x1E8
		::System::Single m_AccurateOcclusionThreshold; // 0x5C8
		::System::Int32 m_MaximumPortalCullingJobs; // 0x5CC
		::UnityEngine::Matrix4x4 m_StereoViewMatrix; // 0x5D0
		::UnityEngine::Matrix4x4 m_StereoProjectionMatrix; // 0x610
		::System::Single m_StereoSeparationDistance; // 0x650
		::System::Int32 m_maximumVisibleLights; // 0x654
		::System::Boolean m_ConservativeEnclosingSphere; // 0x658
		::System::Byte _padding0[0x3];
		::System::Int32 m_NumIterationsEnclosingSphere; // 0x65C
		::System::Single m_ShadowCasterSizeCullScale; // 0x660

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS__CCTOR_OFFSET))();
		}

		::System::Void set_isOrthographic(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_ISORTHOGRAPHIC_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::CullingOptions get_cullingOptions()
		{
			return ((::UnityEngine::Rendering::CullingOptions(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GET_CULLINGOPTIONS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETHASHCODE_OFFSET))(this);
		}

		::System::Void set_maximumVisibleLights(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_MAXIMUMVISIBLELIGHTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetLayerCullingDistance(::System::Int32 A36488E77C18A162)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETLAYERCULLINGDISTANCE_OFFSET))(this, A36488E77C18A162);
		}

		::System::Void set_enableGPUOccCuller(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_ENABLEGPUOCCCULLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_conservativeEnclosingSphere(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_CONSERVATIVEENCLOSINGSPHERE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_shadowCasterSizeCullScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_SHADOWCASTERSIZECULLSCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_enableManualBRGResourcesUpdate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_ENABLEMANUALBRGRESOURCESUPDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get_enableGPUOccCuller()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GET_ENABLEGPUOCCCULLER_OFFSET))(this);
		}

		::System::Void set_enableAsyncPrepareAABB(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_ENABLEASYNCPREPAREAABB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_shadowDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GET_SHADOWDISTANCE_OFFSET))(this);
		}

		::System::Void set_perObjectShadowDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_PEROBJECTSHADOWDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_cullingPlaneCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GET_CULLINGPLANECOUNT_OFFSET))(this);
		}

		::System::Void set_numIterationsEnclosingSphere(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_NUMITERATIONSENCLOSINGSPHERE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Plane GetCullingPlane(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Plane(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_GETCULLINGPLANE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_shadowDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_SHADOWDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_localShadowDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_LOCALSHADOWDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_trackRendererCullStatus(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_TRACKRENDERERCULLSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_cullingOptions(::UnityEngine::Rendering::CullingOptions E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CullingOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_SET_CULLINGOPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::Rendering::ScriptableCullingParameters EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ScriptableCullingParameters))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SCRIPTABLECULLINGPARAMETERS_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
