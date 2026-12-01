#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x14772E40)
#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x14773530)
#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_DFOHBPDLNCP_OFFSET UNITYSDK_OFFSET(0x14772E80)
#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_ELPPLNNAAKC_OFFSET UNITYSDK_OFFSET(0x14773050)
#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x14773520)
#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x14773540)
#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_JEABOMDOHMA_OFFSET UNITYSDK_OFFSET(0x14773210)
#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_KCBCDMGHMAK_OFFSET UNITYSDK_OFFSET(0x14773410)
#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_NHOBHFKLFJL_OFFSET UNITYSDK_OFFSET(0x14772EC0)
#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x14772F80)
#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x14772F00)
#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x147734B0)
#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x14773510)
#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x147730B0)
#define MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x14773500)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int EntityPlayableBehaviour_TypeDefinitionIndex = 93655;

	class EntityPlayableBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::GameObject* _bindingGameObject; // 0x10
		::MoleMole::Battle::Entity* _entity; // 0x18
		::System::Boolean _needPlay; // 0x20
		::System::Boolean _isPlaying; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CBKLEJCBEGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_CBKLEJCBEGL_OFFSET))(this);
		}

		::System::Void DFOHBPDLNCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_DFOHBPDLNCP_OFFSET))(this);
		}

		::System::Void NHOBHFKLFJL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_NHOBHFKLFJL_OFFSET))(this);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void JEABOMDOHMA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_JEABOMDOHMA_OFFSET))(this);
		}

		::System::Void KCBCDMGHMAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_KCBCDMGHMAK_OFFSET))(this);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void ELPPLNNAAKC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_ELPPLNNAAKC_OFFSET))(this);
		}

		::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYPLAYABLEBEHAVIOUR_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}
	};
}
