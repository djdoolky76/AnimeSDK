#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ActivationControlPlayable_PostPlaybackState.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MonoBehaviour; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class IPropertyCollector; }

#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CACHESUBEMITTERS_OFFSET UNITYSDK_OFFSET(0x14FFE2A0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CONNECTMIXERANDPLAYABLE_OFFSET UNITYSDK_OFFSET(0x14FFEDC0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CONNECTPLAYABLESTOMIXER_OFFSET UNITYSDK_OFFSET(0x14FFD960)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CREATEACTIVATIONPLAYABLE_OFFSET UNITYSDK_OFFSET(0x14FFC8F0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x14FFB010)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GATHERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14FFEED0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETCONTROLABLESCRIPTS_OFFSET UNITYSDK_OFFSET(0x14FFD4C0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETCONTROLLABLEPARTICLESYSTEMS_1_OFFSET UNITYSDK_OFFSET(0x14FFE3C0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETCONTROLLABLEPARTICLESYSTEMS_OFFSET UNITYSDK_OFFSET(0x14FFBBE0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x14FFDD80)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CONTROLLINGDIRECTORS_OFFSET UNITYSDK_OFFSET(0x14FFE990)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CONTROLLINGPARTICLES_OFFSET UNITYSDK_OFFSET(0x14FFE3B0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x14FFEDB0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14FFE5B0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_PREVIEWACTIVATION_OFFSET UNITYSDK_OFFSET(0x14FFF690)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_PREVIEWDIRECTORS_OFFSET UNITYSDK_OFFSET(0x14FFDD90)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_PREVIEWPARTICLES_OFFSET UNITYSDK_OFFSET(0x14FFF2A0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_PREVIEWTIMECONTROL_OFFSET UNITYSDK_OFFSET(0x14FFE5E0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIERARCHYANDCONNECTCONTROLABLESCRIPTS_OFFSET UNITYSDK_OFFSET(0x14FFD520)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIERARCHYANDCONNECTDIRECTOR_OFFSET UNITYSDK_OFFSET(0x14FFCAD0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIERARCHYANDCONNECTPARTICLESYSTEM_OFFSET UNITYSDK_OFFSET(0x14FFD060)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SET_CONTROLLINGDIRECTORS_OFFSET UNITYSDK_OFFSET(0x14FFFB60)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SET_CONTROLLINGPARTICLES_OFFSET UNITYSDK_OFFSET(0x14FFDD70)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_UPDATEDURATIONANDLOOPFLAG_OFFSET UNITYSDK_OFFSET(0x14FFBD90)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FFEBC0)
#define UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x14FFE9A0)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int ControlPlayableAsset_TypeDefinitionIndex = 59193;

	class ControlPlayableAsset : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::UnityEngine::GameObject*>** StaticGet_s_CreatedPrefabs()
		{
			return (::System::Collections::Generic::HashSet_1<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(ControlPlayableAsset_TypeDefinitionIndex)->GetStaticField(0x2A1C0, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>** StaticGet_k_EmptyParticlesList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>**)Il2CppClass::FromTypeDefinitionIndex(ControlPlayableAsset_TypeDefinitionIndex)->GetStaticField(0x2A1C8, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::UnityEngine::ParticleSystem*>** StaticGet_s_SubEmitterCollector()
		{
			return (::System::Collections::Generic::HashSet_1<::UnityEngine::ParticleSystem*>**)Il2CppClass::FromTypeDefinitionIndex(ControlPlayableAsset_TypeDefinitionIndex)->GetStaticField(0x2A1D0, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::UnityEngine::Playables::PlayableDirector*>** StaticGet_s_ProcessedDirectors()
		{
			return (::System::Collections::Generic::HashSet_1<::UnityEngine::Playables::PlayableDirector*>**)Il2CppClass::FromTypeDefinitionIndex(ControlPlayableAsset_TypeDefinitionIndex)->GetStaticField(0x2A1D8, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Playables::PlayableDirector*>** StaticGet_k_EmptyDirectorsList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Playables::PlayableDirector*>**)Il2CppClass::FromTypeDefinitionIndex(ControlPlayableAsset_TypeDefinitionIndex)->GetStaticField(0x2A1E0, 2);
		}
		// static const ::System::Int32 k_MaxRandInt = 0x2710; // 0x0
		::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*> sourceGameObject; // 0x18
		::System::Byte _padding0[0x8];
		::UnityEngine::GameObject* prefabGameObject; // 0x28
		::System::Boolean updateParticle; // 0x30
		::System::Byte _padding1[0x3];
		::System::UInt32 particleRandomSeed; // 0x34
		::System::Boolean updateDirector; // 0x38
		::System::Boolean updateITimeControl; // 0x39
		::System::Boolean searchHierarchy; // 0x3A
		::System::Boolean active; // 0x3B
		::UnityEngine::Timeline::ActivationControlPlayable_PostPlaybackState postPlayback; // 0x3C
		::UnityEngine::Playables::PlayableAsset* m_ControlDirectorAsset; // 0x40
		::System::Double m_Duration; // 0x48
		::System::Boolean m_SupportLoop; // 0x50
		::System::Boolean _controllingDirectors_k__BackingField; // 0x51
		::System::Boolean _controllingParticles_k__BackingField; // 0x52

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET__CCTOR_OFFSET))();
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, BE688BEEBC74A929);
		}

		::System::Void SearchHierarchyAndConnectDirector(::System::Collections::Generic::IEnumerable_1<::UnityEngine::Playables::PlayableDirector*>* F4994727B3453990, ::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* A82E8A0DF1EDFC98, ::System::Boolean A1D63C5D936E2747)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Playables::PlayableDirector*>*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIERARCHYANDCONNECTDIRECTOR_OFFSET))(this, F4994727B3453990, B9480CA17D5C4EE5, A82E8A0DF1EDFC98, A1D63C5D936E2747);
		}

		::System::Void set_controllingParticles(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SET_CONTROLLINGPARTICLES_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CLIPCAPS_OFFSET))(this);
		}

		static ::System::Void PreviewDirectors(::UnityEngine::Timeline::IPropertyCollector* E561F3B778AAFD4D, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Playables::PlayableDirector*>* F4994727B3453990)
		{
			return ((::System::Void(*)(::UnityEngine::Timeline::IPropertyCollector*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Playables::PlayableDirector*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_PREVIEWDIRECTORS_OFFSET))(E561F3B778AAFD4D, F4994727B3453990);
		}

		static ::System::Void SearchHierarchyAndConnectControlableScripts(::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>* A2EFCA712F602650, ::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* A82E8A0DF1EDFC98)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIERARCHYANDCONNECTCONTROLABLESCRIPTS_OFFSET))(A2EFCA712F602650, B9480CA17D5C4EE5, A82E8A0DF1EDFC98);
		}

		static ::System::Void CacheSubEmitters(::UnityEngine::ParticleSystem* AA654233EBCB16D0, ::System::Collections::Generic::HashSet_1<::UnityEngine::ParticleSystem*>* A6C14008445F9425)
		{
			return ((::System::Void(*)(::UnityEngine::ParticleSystem*, ::System::Collections::Generic::HashSet_1<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CACHESUBEMITTERS_OFFSET))(AA654233EBCB16D0, A6C14008445F9425);
		}

		::System::Boolean get_controllingParticles()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CONTROLLINGPARTICLES_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::UnityEngine::ParticleSystem*>* GetControllableParticleSystems(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Collections::Generic::IList_1<::UnityEngine::ParticleSystem*>*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETCONTROLLABLEPARTICLESYSTEMS_OFFSET))(this, BE688BEEBC74A929);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_ONENABLE_OFFSET))(this);
		}

		static ::System::Void PreviewTimeControl(::UnityEngine::Timeline::IPropertyCollector* E561F3B778AAFD4D, ::UnityEngine::Playables::PlayableDirector* AA1E00CCD10AB227, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>* EA1E8324687A7D13)
		{
			return ((::System::Void(*)(::UnityEngine::Timeline::IPropertyCollector*, ::UnityEngine::Playables::PlayableDirector*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_PREVIEWTIMECONTROL_OFFSET))(E561F3B778AAFD4D, AA1E00CCD10AB227, EA1E8324687A7D13);
		}

		::System::Boolean get_controllingDirectors()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_CONTROLLINGDIRECTORS_OFFSET))(this);
		}

		static ::System::Void GetControllableParticleSystems_1(::UnityEngine::Transform* E3528DD04464D710, ::System::Collections::Generic::ICollection_1<::UnityEngine::ParticleSystem*>* A06BE94199755984, ::System::Collections::Generic::HashSet_1<::UnityEngine::ParticleSystem*>* A6C14008445F9425)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Collections::Generic::ICollection_1<::UnityEngine::ParticleSystem*>*, ::System::Collections::Generic::HashSet_1<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETCONTROLLABLEPARTICLESYSTEMS_1_OFFSET))(E3528DD04464D710, A06BE94199755984, A6C14008445F9425);
		}

		::System::Void CreateActivationPlayable(::UnityEngine::GameObject* BC540AF61DCC47B7, ::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* A82E8A0DF1EDFC98)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CREATEACTIVATIONPLAYABLE_OFFSET))(this, BC540AF61DCC47B7, B9480CA17D5C4EE5, A82E8A0DF1EDFC98);
		}

		static ::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>* GetControlableScripts(::UnityEngine::GameObject* BC540AF61DCC47B7)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GETCONTROLABLESCRIPTS_OFFSET))(BC540AF61DCC47B7);
		}

		::System::Double get_duration()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GET_DURATION_OFFSET))(this);
		}

		static ::UnityEngine::Playables::Playable ConnectPlayablesToMixer(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* FE0044D7EB2ACCFF)
		{
			return ((::UnityEngine::Playables::Playable(*)(::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CONNECTPLAYABLESTOMIXER_OFFSET))(B9480CA17D5C4EE5, FE0044D7EB2ACCFF);
		}

		::System::Void GatherProperties(::UnityEngine::Playables::PlayableDirector* AA1E00CCD10AB227, ::UnityEngine::Timeline::IPropertyCollector* E561F3B778AAFD4D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_GATHERPROPERTIES_OFFSET))(this, AA1E00CCD10AB227, E561F3B778AAFD4D);
		}

		static ::System::Void ConnectMixerAndPlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::Playables::Playable B02554AF90436A2E, ::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::System::Int32 A15ADD00E172504D)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_CONNECTMIXERANDPLAYABLE_OFFSET))(B9480CA17D5C4EE5, B02554AF90436A2E, E24F2F5AE57FDDE6, A15ADD00E172504D);
		}

		::System::Void UpdateDurationAndLoopFlag(::System::Collections::Generic::IList_1<::UnityEngine::Playables::PlayableDirector*>* F4994727B3453990, ::System::Collections::Generic::IList_1<::UnityEngine::ParticleSystem*>* F0DAD787505FAD43)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::UnityEngine::Playables::PlayableDirector*>*, ::System::Collections::Generic::IList_1<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_UPDATEDURATIONANDLOOPFLAG_OFFSET))(this, F4994727B3453990, F0DAD787505FAD43);
		}

		static ::System::Void PreviewParticles(::UnityEngine::Timeline::IPropertyCollector* E561F3B778AAFD4D, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::ParticleSystem*>* EFED45DFAFC7D95A)
		{
			return ((::System::Void(*)(::UnityEngine::Timeline::IPropertyCollector*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::ParticleSystem*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_PREVIEWPARTICLES_OFFSET))(E561F3B778AAFD4D, EFED45DFAFC7D95A);
		}

		::System::Void SearchHierarchyAndConnectParticleSystem(::System::Collections::Generic::IEnumerable_1<::UnityEngine::ParticleSystem*>* F0DAD787505FAD43, ::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* A82E8A0DF1EDFC98)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::ParticleSystem*>*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SEARCHHIERARCHYANDCONNECTPARTICLESYSTEM_OFFSET))(this, F0DAD787505FAD43, B9480CA17D5C4EE5, A82E8A0DF1EDFC98);
		}

		static ::System::Void PreviewActivation(::UnityEngine::Timeline::IPropertyCollector* E561F3B778AAFD4D, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::GameObject*>* E4D9DDA50B0E0A50)
		{
			return ((::System::Void(*)(::UnityEngine::Timeline::IPropertyCollector*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_PREVIEWACTIVATION_OFFSET))(E561F3B778AAFD4D, E4D9DDA50B0E0A50);
		}

		::System::Void set_controllingDirectors(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_CONTROLPLAYABLEASSET_SET_CONTROLLINGDIRECTORS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
