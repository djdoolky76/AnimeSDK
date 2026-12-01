#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class IExposedPropertyTable; }

#define MOLEMOLE_TIMELINE_BATCHACTIVATIONTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0x1B5B8420)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONTRACK_GAHOKLOIPIN_OFFSET UNITYSDK_OFFSET(0x1B5B8B00)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONTRACK_IMCKPDEGIGJ_OFFSET UNITYSDK_OFFSET(0x1B5B8C80)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONTRACK_LMKFNOHPEHO_OFFSET UNITYSDK_OFFSET(0x1B5B8790)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5B8A50)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int BatchActivationTrack_TypeDefinitionIndex = 95734;

	class BatchActivationTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*>>* targetReferences; // 0xB0
		::UnityEngine::IExposedPropertyTable* _resolver; // 0xB8
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _resolvedTargets; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONTRACK__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Int32 KBPFFPAINDC)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONTRACK_CREATETRACKMIXER_OFFSET))(this, EEMMJIIDEIO, GMMOMGHMCJI, KBPFFPAINDC);
		}

		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* LMKFNOHPEHO()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONTRACK_LMKFNOHPEHO_OFFSET))(this);
		}

		::System::Void GAHOKLOIPIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONTRACK_GAHOKLOIPIN_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable IMCKPDEGIGJ(::UnityEngine::Playables::PlayableGraph JHCNJMPAMGC, ::UnityEngine::GameObject* HKHKMBJKEBI, ::System::Int32 JCDFFNBNOJL)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONTRACK_IMCKPDEGIGJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}
	};
}
