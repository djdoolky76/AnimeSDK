#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/EntityPlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }

#define MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1C491A90)
#define MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR_CJPGNNIOIAH_OFFSET UNITYSDK_OFFSET(0x1C4917F0)
#define MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR_DFOHBPDLNCP_OFFSET UNITYSDK_OFFSET(0x1C491B40)
#define MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR_HGBFPPKNOFK_OFFSET UNITYSDK_OFFSET(0x1C491DB0)
#define MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x1C491ED0)
#define MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR_MCHABPDCLKN_OFFSET UNITYSDK_OFFSET(0x1C491E40)
#define MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x1C491AF0)
#define MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1C491DA0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int WwiseSwitchBehaviour_TypeDefinitionIndex = 40721;

	class WwiseSwitchBehaviour : public ::MoleMole::Timeline::EntityPlayableBehaviour
	{
	public:
		::System::String* groupName; // 0x28
		::System::String* switchName; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CJPGNNIOIAH(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR_CJPGNNIOIAH_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void CBKLEJCBEGL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR_CBKLEJCBEGL_OFFSET))(this);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void DFOHBPDLNCP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR_DFOHBPDLNCP_OFFSET))(this);
		}

		::System::Void HGBFPPKNOFK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR_HGBFPPKNOFK_OFFSET))(this);
		}

		::System::Void MCHABPDCLKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR_MCHABPDCLKN_OFFSET))(this);
		}

		::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISESWITCHBEHAVIOUR_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
