#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/Marker.h"
#include "unitysdk/UnityEngine/Timeline/NotificationFlags.h"
#include "unitysdk/CJBKOJNODGO.h"

namespace System { class String; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define MOLEMOLE_TIMELINE_NAPDEBUGLOGMARKER_AJGNMODCNIL_OFFSET UNITYSDK_OFFSET(0x1B0C26C0)
#define MOLEMOLE_TIMELINE_NAPDEBUGLOGMARKER_AOHGOOADMNO_OFFSET UNITYSDK_OFFSET(0x1B0C25A0)
#define MOLEMOLE_TIMELINE_NAPDEBUGLOGMARKER_BIFPKEGGMLF_OFFSET UNITYSDK_OFFSET(0x1B0C2550)
#define MOLEMOLE_TIMELINE_NAPDEBUGLOGMARKER_GETDATA_OFFSET UNITYSDK_OFFSET(0x1B0C2670)
#define MOLEMOLE_TIMELINE_NAPDEBUGLOGMARKER_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x1B0C26B0)
#define MOLEMOLE_TIMELINE_NAPDEBUGLOGMARKER_NOTIFY_OFFSET UNITYSDK_OFFSET(0x1B0C25F0)
#define MOLEMOLE_TIMELINE_NAPDEBUGLOGMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B0C2710)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int NapDebugLogMarker_TypeDefinitionIndex = 57281;

	class NapDebugLogMarker : public ::UnityEngine::Timeline::Marker
	{
	public:
		::System::String* LogText; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPDEBUGLOGMARKER__CTOR_OFFSET))(this);
		}

		::System::Void BIFPKEGGMLF(::CJBKOJNODGO JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPDEBUGLOGMARKER_BIFPKEGGMLF_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void AOHGOOADMNO(::CJBKOJNODGO JFOCNGJBBPF, ::System::Boolean KKMCFICFIGL)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPDEBUGLOGMARKER_AOHGOOADMNO_OFFSET))(this, JFOCNGJBBPF, KKMCFICFIGL);
		}

		::System::Void Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPDEBUGLOGMARKER_NOTIFY_OFFSET))(this);
		}

		::UnityEngine::Timeline::INapNotifyData* GetData()
		{
			return ((::UnityEngine::Timeline::INapNotifyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPDEBUGLOGMARKER_GETDATA_OFFSET))(this);
		}

		::UnityEngine::Timeline::NotificationFlags get_flags()
		{
			return ((::UnityEngine::Timeline::NotificationFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPDEBUGLOGMARKER_GET_FLAGS_OFFSET))(this);
		}

		::System::Boolean AJGNMODCNIL(::System::String* DBHDALOJHBH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPDEBUGLOGMARKER_AJGNMODCNIL_OFFSET))(this, DBHDALOJHBH);
		}
	};
}
