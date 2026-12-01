#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace NPCCrowd::Lod { class NPCCrowdPositionAgent; }

#define MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_BGKFIACAJOA_OFFSET UNITYSDK_OFFSET(0x17A83AB0)
#define MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x17A83C90)
#define MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x17A83AC0)
#define MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_HMBDLKJJINA_OFFSET UNITYSDK_OFFSET(0x17A83AE0)
#define MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x17A83810)
#define MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x17A83710)
#define MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x17A83970)
#define MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_PDJGDHHCEGF_OFFSET UNITYSDK_OFFSET(0x17A83630)
#define MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x17A83AD0)
#define MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x17A835A0)
#define MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x17A83AA0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int RuntimePreLoadBehavior_TypeDefinitionIndex = 85169;

	class RuntimePreLoadBehavior : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::Vector3 preLodPos; // 0x10
		::System::Byte _padding0[0x4];
		::NPCCrowd::Lod::NPCCrowdPositionAgent* posAgent; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void PrepareFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_PREPAREFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void BGKFIACAJOA(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_BGKFIACAJOA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void PDJGDHHCEGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_PDJGDHHCEGF_OFFSET))(this);
		}

		::System::Void HMBDLKJJINA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_HMBDLKJJINA_OFFSET))(this);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEPRELOADBEHAVIOR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
