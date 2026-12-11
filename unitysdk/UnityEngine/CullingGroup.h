#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/CullingQueryOptions.h"
#include "unitysdk/UnityEngine/BoundingSphere.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class CullingGroup_StateChanged; }

#define UNITYENGINE_CULLINGGROUP_DISPOSEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1503AC10)
#define UNITYENGINE_CULLINGGROUP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1503ABF0)
#define UNITYENGINE_CULLINGGROUP_FINALIZERFAILURE_OFFSET UNITYSDK_OFFSET(0x1503AC90)
#define UNITYENGINE_CULLINGGROUP_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1503AC20)
#define UNITYENGINE_CULLINGGROUP_INIT_OFFSET UNITYSDK_OFFSET(0x1503AD40)
#define UNITYENGINE_CULLINGGROUP_QUERYINDICES_1_OFFSET UNITYSDK_OFFSET(0x1503ADD0)
#define UNITYENGINE_CULLINGGROUP_QUERYINDICES_OFFSET UNITYSDK_OFFSET(0x1503ADC0)
#define UNITYENGINE_CULLINGGROUP_SENDEVENTS_OFFSET UNITYSDK_OFFSET(0x1503ACA0)
#define UNITYENGINE_CULLINGGROUP_SETBOUNDINGDISTANCES_OFFSET UNITYSDK_OFFSET(0x1503AD30)
#define UNITYENGINE_CULLINGGROUP_SETBOUNDINGSPHERECOUNT_OFFSET UNITYSDK_OFFSET(0x1503AD10)
#define UNITYENGINE_CULLINGGROUP_SETBOUNDINGSPHERES_OFFSET UNITYSDK_OFFSET(0x1503AD20)
#define UNITYENGINE_CULLINGGROUP_SETDISTANCEREFERENCEPOINT_INTERNALVECTOR3_INJECTED_OFFSET UNITYSDK_OFFSET(0x1503AD00)
#define UNITYENGINE_CULLINGGROUP_SETDISTANCEREFERENCEPOINT_INTERNALVECTOR3_OFFSET UNITYSDK_OFFSET(0x1503AD80)
#define UNITYENGINE_CULLINGGROUP_SETDISTANCEREFERENCEPOINT_OFFSET UNITYSDK_OFFSET(0x1503AD50)
#define UNITYENGINE_CULLINGGROUP_SET_TARGETCAMERA_OFFSET UNITYSDK_OFFSET(0x1503ADB0)
#define UNITYENGINE_CULLINGGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x1503AD90)

namespace UnityEngine
{
	inline static constexpr unsigned int CullingGroup_TypeDefinitionIndex = 52078;

	class CullingGroup : public ::System::Object
	{
	public:
		::System::IntPtr m_Ptr; // 0x10
		::UnityEngine::CullingGroup_StateChanged* m_OnStateChanged; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP__CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_DISPOSE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_FINALIZE_OFFSET))(this);
		}

		static ::System::Void SendEvents(::UnityEngine::CullingGroup* F2E2D92CEDAD1282, ::System::IntPtr BCC9A63AEC0CF8B1, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::UnityEngine::CullingGroup*, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_SENDEVENTS_OFFSET))(F2E2D92CEDAD1282, BCC9A63AEC0CF8B1, A8641AFB2F850245);
		}

		::System::Void SetDistanceReferencePoint_InternalVector3_Injected(::UnityEngine::Vector3& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_SETDISTANCEREFERENCEPOINT_INTERNALVECTOR3_INJECTED_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Void SetBoundingSphereCount(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_SETBOUNDINGSPHERECOUNT_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Void DisposeInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_DISPOSEINTERNAL_OFFSET))(this);
		}

		::System::Void SetBoundingSpheres(::Il2CppArray<::UnityEngine::BoundingSphere>* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::BoundingSphere>*))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_SETBOUNDINGSPHERES_OFFSET))(this, E59ACB20668AB767);
		}

		::System::Void SetBoundingDistances(::Il2CppArray<::System::Single>* E084F190DF21C77E)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_SETBOUNDINGDISTANCES_OFFSET))(this, E084F190DF21C77E);
		}

		static ::System::IntPtr Init(::System::Object* EAC25A1C0728B84A)
		{
			return ((::System::IntPtr(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_INIT_OFFSET))(EAC25A1C0728B84A);
		}

		::System::Void SetDistanceReferencePoint(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_SETDISTANCEREFERENCEPOINT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Void SetDistanceReferencePoint_InternalVector3(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_SETDISTANCEREFERENCEPOINT_INTERNALVECTOR3_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Void FinalizerFailure()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_FINALIZERFAILURE_OFFSET))(this);
		}

		::System::Void set_targetCamera(::UnityEngine::Camera* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_SET_TARGETCAMERA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 QueryIndices(::System::Boolean A1C40090928E984D, ::System::Int32 A7E2099CB47DF434, ::UnityEngine::CullingQueryOptions ACC27FDF5E202582, ::Il2CppArray<::System::Int32>* EA4F97DD668BF1E6, ::System::Int32 FDFB1E59BE2BE3F4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Boolean, ::System::Int32, ::UnityEngine::CullingQueryOptions, ::Il2CppArray<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_QUERYINDICES_OFFSET))(this, A1C40090928E984D, A7E2099CB47DF434, ACC27FDF5E202582, EA4F97DD668BF1E6, FDFB1E59BE2BE3F4);
		}

		::System::Int32 QueryIndices_1(::System::Boolean A1C40090928E984D, ::Il2CppArray<::System::Int32>* EA4F97DD668BF1E6, ::System::Int32 FDFB1E59BE2BE3F4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Boolean, ::Il2CppArray<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_QUERYINDICES_1_OFFSET))(this, A1C40090928E984D, EA4F97DD668BF1E6, FDFB1E59BE2BE3F4);
		}
	};
}
