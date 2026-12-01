#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/MusicBattleMarkerNodeType.h"
#include "unitysdk/UnityEngine/Timeline/Marker.h"
#include "unitysdk/UnityEngine/Timeline/NotificationFlags.h"
#include "unitysdk/CJBKOJNODGO.h"

namespace System { class String; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define MOLEMOLE_TIMELINE_MUSICBATTLEHINTMARKER_AJGNMODCNIL_OFFSET UNITYSDK_OFFSET(0x17D722D0)
#define MOLEMOLE_TIMELINE_MUSICBATTLEHINTMARKER_AOHGOOADMNO_OFFSET UNITYSDK_OFFSET(0x17D72280)
#define MOLEMOLE_TIMELINE_MUSICBATTLEHINTMARKER_BIFPKEGGMLF_OFFSET UNITYSDK_OFFSET(0x17D72230)
#define MOLEMOLE_TIMELINE_MUSICBATTLEHINTMARKER_GETDATA_OFFSET UNITYSDK_OFFSET(0x17D72370)
#define MOLEMOLE_TIMELINE_MUSICBATTLEHINTMARKER_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x17D723B0)
#define MOLEMOLE_TIMELINE_MUSICBATTLEHINTMARKER_NOTIFY_OFFSET UNITYSDK_OFFSET(0x17D72320)
#define MOLEMOLE_TIMELINE_MUSICBATTLEHINTMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0x17D723C0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int MusicBattleHintMarker_TypeDefinitionIndex = 60147;

	class MusicBattleHintMarker : public ::UnityEngine::Timeline::Marker
	{
	public:
		::MoleMole::Config::MusicBattleMarkerNodeType NodeType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUSICBATTLEHINTMARKER__CTOR_OFFSET))(this);
		}

		::System::Void BIFPKEGGMLF(::CJBKOJNODGO JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUSICBATTLEHINTMARKER_BIFPKEGGMLF_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void AOHGOOADMNO(::CJBKOJNODGO JFOCNGJBBPF, ::System::Boolean KKMCFICFIGL)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUSICBATTLEHINTMARKER_AOHGOOADMNO_OFFSET))(this, JFOCNGJBBPF, KKMCFICFIGL);
		}

		::System::Boolean AJGNMODCNIL(::System::String* DBHDALOJHBH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUSICBATTLEHINTMARKER_AJGNMODCNIL_OFFSET))(this, DBHDALOJHBH);
		}

		::System::Void Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUSICBATTLEHINTMARKER_NOTIFY_OFFSET))(this);
		}

		::UnityEngine::Timeline::INapNotifyData* GetData()
		{
			return ((::UnityEngine::Timeline::INapNotifyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUSICBATTLEHINTMARKER_GETDATA_OFFSET))(this);
		}

		::UnityEngine::Timeline::NotificationFlags get_flags()
		{
			return ((::UnityEngine::Timeline::NotificationFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUSICBATTLEHINTMARKER_GET_FLAGS_OFFSET))(this);
		}
	};
}
