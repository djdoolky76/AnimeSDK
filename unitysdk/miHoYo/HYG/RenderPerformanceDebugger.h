#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine::Profiling { class Recorder; }

#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x871B590)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_CLEARACTIVEEMITTERLIST_OFFSET UNITYSDK_OFFSET(0x871B240)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_CLEARSKINNEDMESHRENDERERS_OFFSET UNITYSDK_OFFSET(0x871A3D0)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_GETACTIVEEMITTERS_OFFSET UNITYSDK_OFFSET(0x871AEE0)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_GETACTUALSKINNEDMESHRENDERERS_OFFSET UNITYSDK_OFFSET(0x871A470)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_GETVISIBLESKINNEDMESHRENDERERS_OFFSET UNITYSDK_OFFSET(0x871AE40)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_PRINTACTIVEEMITTERS_OFFSET UNITYSDK_OFFSET(0x871A330)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_PRINTACTUALSKINNEDMESHRENDERERS_OFFSET UNITYSDK_OFFSET(0x871B2E0)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_PRINTSKINNEDMESHRENDERERQUALITIES_OFFSET UNITYSDK_OFFSET(0x871A510)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_PRINTVISIBLESKINNEDMESHRENDERERS_OFFSET UNITYSDK_OFFSET(0x871A970)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_REFRESHANIMATORSTATS_OFFSET UNITYSDK_OFFSET(0x871B4D0)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_REFRESHPARTICLESYSTEMACTION_OFFSET UNITYSDK_OFFSET(0x871AF80)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_REFRESHPARTICLESYSTEMSTATS_OFFSET UNITYSDK_OFFSET(0x871B380)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_REFRESHSKINNEDMESHRENDERERBUTTONACTION_OFFSET UNITYSDK_OFFSET(0x871AA10)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_REFRESHSKINNEDMESHRENDERERSTATS_OFFSET UNITYSDK_OFFSET(0x871B8F0)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x871B6C0)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x871B6A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RenderPerformanceDebugger_TypeDefinitionIndex = 19132;

	class RenderPerformanceDebugger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 activeEmitterCount; // 0x20
		::System::Int32 inactiveEmitterCount; // 0x24
		::System::Double particleSystemUpdateTime; // 0x28
		::System::Boolean printActiveEmitters; // 0x30
		::System::Boolean getActiveEmitters; // 0x31
		::System::Boolean clearActiveEmitterList; // 0x32
		::System::Byte _padding0[0x5];
		::Il2CppArray<::UnityEngine::ParticleSystem*>* activeEmitters; // 0x38
		::System::Int32 activeAnimatorCount; // 0x40
		::System::Int32 playingGraphCount; // 0x44
		::System::Int32 stoppedGraphCount; // 0x48
		::System::Int32 activeSMRCount; // 0x4C
		::System::Boolean printVisibleSMRs; // 0x50
		::System::Boolean getVisibleSMRs; // 0x51
		::System::Boolean printActualSMRs; // 0x52
		::System::Boolean getActualSMRs; // 0x53
		::System::Boolean printActualSMRQualities; // 0x54
		::System::Boolean clearSMRList; // 0x55
		::System::Byte _padding1[0x2];
		::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>* skinnedMeshRenderers; // 0x58
		::UnityEngine::Profiling::Recorder* m_ParticleSystemUpdate; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER__CTOR_OFFSET))(this);
		}

		::System::Void PrintActiveEmitters()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_PRINTACTIVEEMITTERS_OFFSET))(this);
		}

		::System::Void ClearSkinnedMeshRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_CLEARSKINNEDMESHRENDERERS_OFFSET))(this);
		}

		::System::Void GetActualSkinnedMeshRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_GETACTUALSKINNEDMESHRENDERERS_OFFSET))(this);
		}

		::System::Void PrintSkinnedMeshRendererQualities()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_PRINTSKINNEDMESHRENDERERQUALITIES_OFFSET))(this);
		}

		::System::Void PrintVisibleSkinnedMeshRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_PRINTVISIBLESKINNEDMESHRENDERERS_OFFSET))(this);
		}

		::System::Void RefreshSkinnedMeshRendererButtonAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_REFRESHSKINNEDMESHRENDERERBUTTONACTION_OFFSET))(this);
		}

		::System::Void GetActiveEmitters()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_GETACTIVEEMITTERS_OFFSET))(this);
		}

		::System::Void RefreshParticleSystemAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_REFRESHPARTICLESYSTEMACTION_OFFSET))(this);
		}

		::System::Void PrintActualSkinnedMeshRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_PRINTACTUALSKINNEDMESHRENDERERS_OFFSET))(this);
		}

		::System::Void RefreshParticleSystemStats()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_REFRESHPARTICLESYSTEMSTATS_OFFSET))(this);
		}

		::System::Void RefreshAnimatorStats()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_REFRESHANIMATORSTATS_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_AWAKE_OFFSET))(this);
		}

		::System::Void GetVisibleSkinnedMeshRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_GETVISIBLESKINNEDMESHRENDERERS_OFFSET))(this);
		}

		::System::Void ClearActiveEmitterList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_CLEARACTIVEEMITTERLIST_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_UPDATE_OFFSET))(this);
		}

		::System::Void RefreshSkinnedMeshRendererStats()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_REFRESHSKINNEDMESHRENDERERSTATS_OFFSET))(this);
		}
	};
}
