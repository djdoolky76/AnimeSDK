#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/Marker.h"
#include "unitysdk/UnityEngine/Timeline/NotificationFlags.h"
#include "unitysdk/CJBKOJNODGO.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER_AJGNMODCNIL_OFFSET UNITYSDK_OFFSET(0x1CA20A80)
#define MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER_AOHGOOADMNO_OFFSET UNITYSDK_OFFSET(0x1CA208C0)
#define MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER_BIFPKEGGMLF_OFFSET UNITYSDK_OFFSET(0x1CA204A0)
#define MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER_EECLEINDKFC_OFFSET UNITYSDK_OFFSET(0x1CA205A0)
#define MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER_GETDATA_OFFSET UNITYSDK_OFFSET(0x1CA20A30)
#define MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x1CA20A70)
#define MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER_NOTIFY_OFFSET UNITYSDK_OFFSET(0x1CA209E0)
#define MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA20B10)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int SendEventToFCMarker_TypeDefinitionIndex = 68743;

	class SendEventToFCMarker : public ::UnityEngine::Timeline::Marker
	{
	public:
		::System::String* eventName; // 0x28
		::System::Boolean isFCRawEvent; // 0x30
		::System::Boolean forceTriggerOnExit; // 0x31
		::System::Byte _padding0[0x6];
		::System::Collections::Generic::List_1<::System::String*>* AllowBranchGroupTagList; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER__CTOR_OFFSET))(this);
		}

		::System::Void BIFPKEGGMLF(::CJBKOJNODGO JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER_BIFPKEGGMLF_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void AOHGOOADMNO(::CJBKOJNODGO JFOCNGJBBPF, ::System::Boolean KKMCFICFIGL)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER_AOHGOOADMNO_OFFSET))(this, JFOCNGJBBPF, KKMCFICFIGL);
		}

		::System::Void Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER_NOTIFY_OFFSET))(this);
		}

		::UnityEngine::Timeline::INapNotifyData* GetData()
		{
			return ((::UnityEngine::Timeline::INapNotifyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER_GETDATA_OFFSET))(this);
		}

		::UnityEngine::Timeline::NotificationFlags get_flags()
		{
			return ((::UnityEngine::Timeline::NotificationFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER_GET_FLAGS_OFFSET))(this);
		}

		::System::Boolean AJGNMODCNIL(::System::String* DBHDALOJHBH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER_AJGNMODCNIL_OFFSET))(this, DBHDALOJHBH);
		}

		::System::Void EECLEINDKFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SENDEVENTTOFCMARKER_EECLEINDKFC_OFFSET))(this);
		}
	};
}
