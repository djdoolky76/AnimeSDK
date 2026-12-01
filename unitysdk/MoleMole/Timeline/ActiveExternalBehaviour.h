#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

#define MOLEMOLE_TIMELINE_ACTIVEEXTERNALBEHAVIOUR_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x18D2BAA0)
#define MOLEMOLE_TIMELINE_ACTIVEEXTERNALBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x18D2BA30)
#define MOLEMOLE_TIMELINE_ACTIVEEXTERNALBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x18D2BA80)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ActiveExternalBehaviour_TypeDefinitionIndex = 67125;

	class ActiveExternalBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::Vector3 position; // 0x10
		::UnityEngine::Quaternion rotation; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ACTIVEEXTERNALBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ACTIVEEXTERNALBEHAVIOUR_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ACTIVEEXTERNALBEHAVIOUR_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
