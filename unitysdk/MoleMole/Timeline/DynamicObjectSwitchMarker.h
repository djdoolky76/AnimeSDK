#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/UnityEngine/Timeline/Marker.h"
#include "unitysdk/UnityEngine/Timeline/NotificationFlags.h"
#include "unitysdk/CJBKOJNODGO.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER_AJGNMODCNIL_OFFSET UNITYSDK_OFFSET(0x1C4E9120)
#define MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER_AOHGOOADMNO_OFFSET UNITYSDK_OFFSET(0x1C4E9010)
#define MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER_BIFPKEGGMLF_OFFSET UNITYSDK_OFFSET(0x1C4E8F20)
#define MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER_GETDATA_OFFSET UNITYSDK_OFFSET(0x1C4E90D0)
#define MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x1C4E9110)
#define MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER_HFGLDHKNAMH_OFFSET UNITYSDK_OFFSET(0x1C4E8FB0)
#define MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER_NOTIFY_OFFSET UNITYSDK_OFFSET(0x1C4E9080)
#define MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4E9170)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int DynamicObjectSwitchMarker_TypeDefinitionIndex = 95749;

	class DynamicObjectSwitchMarker : public ::UnityEngine::Timeline::Marker
	{
	public:
		::System::Boolean AutoRecoverToDefault; // 0x28
		::System::Boolean IsActive; // 0x29
		::System::Byte _padding0[0x6];
		::System::Collections::Generic::List_1<::MoleMole::GameplayTag>* TagList; // 0x30
		::MoleMole::GameplayTag TargetLayerName; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER__CTOR_OFFSET))(this);
		}

		::System::Void BIFPKEGGMLF(::CJBKOJNODGO JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER_BIFPKEGGMLF_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void AOHGOOADMNO(::CJBKOJNODGO JFOCNGJBBPF, ::System::Boolean KKMCFICFIGL)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER_AOHGOOADMNO_OFFSET))(this, JFOCNGJBBPF, KKMCFICFIGL);
		}

		::System::Void Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER_NOTIFY_OFFSET))(this);
		}

		::UnityEngine::Timeline::INapNotifyData* GetData()
		{
			return ((::UnityEngine::Timeline::INapNotifyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER_GETDATA_OFFSET))(this);
		}

		::UnityEngine::Timeline::NotificationFlags get_flags()
		{
			return ((::UnityEngine::Timeline::NotificationFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER_GET_FLAGS_OFFSET))(this);
		}

		::System::Boolean AJGNMODCNIL(::System::String* DBHDALOJHBH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER_AJGNMODCNIL_OFFSET))(this, DBHDALOJHBH);
		}

		::System::Void HFGLDHKNAMH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DYNAMICOBJECTSWITCHMARKER_HFGLDHKNAMH_OFFSET))(this);
		}
	};
}
