#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/Marker.h"
#include "unitysdk/UnityEngine/Timeline/NotificationFlags.h"
#include "unitysdk/CJBKOJNODGO.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER_AJGNMODCNIL_OFFSET UNITYSDK_OFFSET(0x1DDD7FA0)
#define MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER_AOHGOOADMNO_OFFSET UNITYSDK_OFFSET(0x1DDD7E60)
#define MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER_BIFPKEGGMLF_OFFSET UNITYSDK_OFFSET(0x1DDD79F0)
#define MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER_EECLEINDKFC_OFFSET UNITYSDK_OFFSET(0x1DDD7A40)
#define MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER_GETDATA_OFFSET UNITYSDK_OFFSET(0x1DDD7F50)
#define MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x1DDD7F90)
#define MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER_NOTIFY_OFFSET UNITYSDK_OFFSET(0x1DDD7ED0)
#define MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0x1DDD8030)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int SendAbilityCustomEventMarker_TypeDefinitionIndex = 94403;

	class SendAbilityCustomEventMarker : public ::UnityEngine::Timeline::Marker
	{
	public:
		::System::String* EventKey; // 0x28
		::System::Boolean IsGlobal; // 0x30
		::System::Byte _padding0[0x7];
		::System::String* EntityTag; // 0x38
		::System::Boolean forceTriggerOnExit; // 0x40
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::System::String*>* AllowBranchGroupTagList; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER__CTOR_OFFSET))(this);
		}

		::System::Void BIFPKEGGMLF(::CJBKOJNODGO JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER_BIFPKEGGMLF_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void AOHGOOADMNO(::CJBKOJNODGO JFOCNGJBBPF, ::System::Boolean KKMCFICFIGL)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER_AOHGOOADMNO_OFFSET))(this, JFOCNGJBBPF, KKMCFICFIGL);
		}

		::System::Void Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER_NOTIFY_OFFSET))(this);
		}

		::UnityEngine::Timeline::INapNotifyData* GetData()
		{
			return ((::UnityEngine::Timeline::INapNotifyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER_GETDATA_OFFSET))(this);
		}

		::UnityEngine::Timeline::NotificationFlags get_flags()
		{
			return ((::UnityEngine::Timeline::NotificationFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER_GET_FLAGS_OFFSET))(this);
		}

		::System::Boolean AJGNMODCNIL(::System::String* DBHDALOJHBH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER_AJGNMODCNIL_OFFSET))(this, DBHDALOJHBH);
		}

		::System::Void EECLEINDKFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDABILITYCUSTOMEVENTMARKER_EECLEINDKFC_OFFSET))(this);
		}
	};
}
