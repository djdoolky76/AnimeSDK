#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/BaseTimeline/BaseTimelineBehavior.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class KIOCFODOOEB;
namespace MoleMole::Timeline { class UnitCompManagerParams; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR_FHJEBBBPAEJ_OFFSET UNITYSDK_OFFSET(0x1C507520)
#define MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1C507530)
#define MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR_KPIKGDOFMBD_OFFSET UNITYSDK_OFFSET(0x1C507390)
#define MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR_ONPAUSE_OFFSET UNITYSDK_OFFSET(0x1C507240)
#define MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1C5072A0)
#define MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR_ONPLAY_OFFSET UNITYSDK_OFFSET(0x1C5071E0)
#define MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1C5073A0)
#define MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1C507340)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int UnitCompManagerBehavior_TypeDefinitionIndex = 76805;

	class UnitCompManagerBehavior : public ::MoleMole::Timeline::BaseTimeline::BaseTimelineBehavior
	{
	public:
		::UnityEngine::GameObject* ReferenceObject; // 0x18
		::MoleMole::Timeline::UnitCompManagerParams* Params; // 0x20
		::KIOCFODOOEB* initParams; // 0x28
		::System::Boolean isInit; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void OnPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR_ONPLAY_OFFSET))(this);
		}

		::System::Void OnPause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR_ONPAUSE_OFFSET))(this);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void KPIKGDOFMBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR_KPIKGDOFMBD_OFFSET))(this);
		}

		::System::Void PJPMNEMEHCJ(::UnityEngine::GameObject* DPDJEINACPC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR_PJPMNEMEHCJ_OFFSET))(this, DPDJEINACPC);
		}

		::System::Void FHJEBBBPAEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR_FHJEBBBPAEJ_OFFSET))(this);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNITCOMPMANAGERBEHAVIOR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
