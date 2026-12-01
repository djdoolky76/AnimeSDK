#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ReflectionProbeLodManager_DistanceBand.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ReflectionProbeLodManager_Candidate.h"

namespace System { class Object; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering::Universal { class ReflectionProbeLodManager_ProbeEntry; }

#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_COLLECTCHILDPROBES_OFFSET UNITYSDK_OFFSET(0x1ED441B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_GETDISTANCEBAND_OFFSET UNITYSDK_OFFSET(0x1ED45490)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_GET_ACTIVEPROBECOUNT_OFFSET UNITYSDK_OFFSET(0x1ED440F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_GET_MANAGEDPROBECOUNT_OFFSET UNITYSDK_OFFSET(0x1ED440A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_INSERTCANDIDATE_OFFSET UNITYSDK_OFFSET(0x1ED455B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_ISBETTER_OFFSET UNITYSDK_OFFSET(0x1ED45860)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1ED44650)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1ED44110)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_SET_ACTIVEPROBECOUNT_OFFSET UNITYSDK_OFFSET(0x1ED44100)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_UPDATELOD_OFFSET UNITYSDK_OFFSET(0x1ED446E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED459D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1ED45920)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionProbeLodManager_TypeDefinitionIndex = 27959;

	class ReflectionProbeLodManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_UpdateLodMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeLodManager_TypeDefinitionIndex)->GetStaticField(0x79E0);
		}
		// static const ::System::Int32 MaxSupportedProbeCount = 0x20; // 0x0
		// static const ::System::Int32 FrustumPlaneCount = 0x6; // 0x0
		::System::Int32 m_MaxActiveProbes; // 0x18
		::System::Single m_NearDistance; // 0x1C
		::System::Single m_MiddleDistance; // 0x20
		::System::Single m_HysteresisDistance; // 0x24
		::System::Single m_FrustumPadding; // 0x28
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Object*>* m_Probes; // 0x30
		::Il2CppArray<::UnityEngine::Plane>* m_FrustumPlanes; // 0x38
		::Il2CppArray<::System::Object*>* m_TopCandidates; // 0x40
		::System::Int32 _ActiveProbeCount_k__BackingField; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER__CCTOR_OFFSET))();
		}

		::System::Int32 get_ManagedProbeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_GET_MANAGEDPROBECOUNT_OFFSET))(this);
		}

		::System::Int32 get_ActiveProbeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_GET_ACTIVEPROBECOUNT_OFFSET))(this);
		}

		::System::Void set_ActiveProbeCount(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_SET_ACTIVEPROBECOUNT_OFFSET))(this, value);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_ONDISABLE_OFFSET))(this);
		}

		::System::Void CollectChildProbes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_COLLECTCHILDPROBES_OFFSET))(this);
		}

		::System::Void UpdateLod(::UnityEngine::Camera* triggerCamera)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_UPDATELOD_OFFSET))(this, triggerCamera);
		}

		static ::UnityEngine::Rendering::Universal::ReflectionProbeLodManager_DistanceBand GetDistanceBand(::System::Single distance, ::UnityEngine::Rendering::Universal::ReflectionProbeLodManager_ProbeEntry* entry, ::System::Single nearDistance, ::System::Single middleDistance, ::System::Single hysteresis)
		{
			return ((::UnityEngine::Rendering::Universal::ReflectionProbeLodManager_DistanceBand(*)(::System::Single, ::UnityEngine::Rendering::Universal::ReflectionProbeLodManager_ProbeEntry*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_GETDISTANCEBAND_OFFSET))(distance, entry, nearDistance, middleDistance, hysteresis);
		}

		::System::Void InsertCandidate(::UnityEngine::Rendering::Universal::ReflectionProbeLodManager_Candidate candidate, ::System::Int32 budget, ::System::Int32& count)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ReflectionProbeLodManager_Candidate, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_INSERTCANDIDATE_OFFSET))(this, candidate, budget, count);
		}

		static ::System::Boolean IsBetter(::UnityEngine::Rendering::Universal::ReflectionProbeLodManager_Candidate candidate, ::UnityEngine::Rendering::Universal::ReflectionProbeLodManager_Candidate other)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::ReflectionProbeLodManager_Candidate, ::UnityEngine::Rendering::Universal::ReflectionProbeLodManager_Candidate))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_REFLECTIONPROBELODMANAGER_ISBETTER_OFFSET))(candidate, other);
		}
	};
}
