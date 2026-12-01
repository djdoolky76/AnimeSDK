#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/Marker.h"
#include "unitysdk/UnityEngine/Timeline/NotificationFlags.h"
#include "unitysdk/CJBKOJNODGO.h"

namespace System { class String; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_AJGNMODCNIL_OFFSET UNITYSDK_OFFSET(0x1CC816F0)
#define MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_AOHGOOADMNO_OFFSET UNITYSDK_OFFSET(0x1CC81390)
#define MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_BIFPKEGGMLF_OFFSET UNITYSDK_OFFSET(0x1CC81050)
#define MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_GETDATA_OFFSET UNITYSDK_OFFSET(0x1CC816A0)
#define MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x1CC816E0)
#define MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_JKBPJPMGEEH_OFFSET UNITYSDK_OFFSET(0x1CC814A0)
#define MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_NOTIFY_OFFSET UNITYSDK_OFFSET(0x1CC81650)
#define MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_PNMNHCOKOON_OFFSET UNITYSDK_OFFSET(0x1CC81150)
#define MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC81740)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int MuteLocalInputMarker_TypeDefinitionIndex = 50142;

	class MuteLocalInputMarker : public ::UnityEngine::Timeline::Marker
	{
	public:
		// static const ::System::Int32 TL_MUTE_INPUT_PRIORITY = 0x65; // 0x0
		// static const ::System::String* TL_MUTE_INPUT_GROUP_TAG; // 0x0
		::System::Boolean isMute; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER__CTOR_OFFSET))(this);
		}

		::System::Void BIFPKEGGMLF(::CJBKOJNODGO JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_BIFPKEGGMLF_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void AOHGOOADMNO(::CJBKOJNODGO JFOCNGJBBPF, ::System::Boolean KKMCFICFIGL)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_AOHGOOADMNO_OFFSET))(this, JFOCNGJBBPF, KKMCFICFIGL);
		}

		::System::Void Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_NOTIFY_OFFSET))(this);
		}

		::UnityEngine::Timeline::INapNotifyData* GetData()
		{
			return ((::UnityEngine::Timeline::INapNotifyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_GETDATA_OFFSET))(this);
		}

		::UnityEngine::Timeline::NotificationFlags get_flags()
		{
			return ((::UnityEngine::Timeline::NotificationFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_GET_FLAGS_OFFSET))(this);
		}

		::System::Boolean AJGNMODCNIL(::System::String* DBHDALOJHBH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_AJGNMODCNIL_OFFSET))(this, DBHDALOJHBH);
		}

		::System::Void JKBPJPMGEEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_JKBPJPMGEEH_OFFSET))(this);
		}

		::System::Void PNMNHCOKOON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MUTELOCALINPUTMARKER_PNMNHCOKOON_OFFSET))(this);
		}
	};
}
