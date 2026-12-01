#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/Marker.h"
#include "unitysdk/UnityEngine/Timeline/NotificationFlags.h"
#include "unitysdk/CJBKOJNODGO.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define MOLEMOLE_TIMELINE_CAMERAATTACHEFFECTMARKER_AJGNMODCNIL_OFFSET UNITYSDK_OFFSET(0x14817A70)
#define MOLEMOLE_TIMELINE_CAMERAATTACHEFFECTMARKER_AOHGOOADMNO_OFFSET UNITYSDK_OFFSET(0x14817750)
#define MOLEMOLE_TIMELINE_CAMERAATTACHEFFECTMARKER_BIFPKEGGMLF_OFFSET UNITYSDK_OFFSET(0x148170C0)
#define MOLEMOLE_TIMELINE_CAMERAATTACHEFFECTMARKER_GETDATA_OFFSET UNITYSDK_OFFSET(0x14817A20)
#define MOLEMOLE_TIMELINE_CAMERAATTACHEFFECTMARKER_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x14817A60)
#define MOLEMOLE_TIMELINE_CAMERAATTACHEFFECTMARKER_NOTIFY_OFFSET UNITYSDK_OFFSET(0x148179D0)
#define MOLEMOLE_TIMELINE_CAMERAATTACHEFFECTMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0x14817AC0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int CameraAttachEffectMarker_TypeDefinitionIndex = 60084;

	class CameraAttachEffectMarker : public ::UnityEngine::Timeline::Marker
	{
	public:
		::System::String* effectKey; // 0x28
		::System::Boolean IsClose; // 0x30
		::System::Byte _padding0[0x7];
		::MoleMole::Battle::Entity* _effEntity; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERAATTACHEFFECTMARKER__CTOR_OFFSET))(this);
		}

		::System::Void BIFPKEGGMLF(::CJBKOJNODGO JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERAATTACHEFFECTMARKER_BIFPKEGGMLF_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void AOHGOOADMNO(::CJBKOJNODGO JFOCNGJBBPF, ::System::Boolean KKMCFICFIGL)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERAATTACHEFFECTMARKER_AOHGOOADMNO_OFFSET))(this, JFOCNGJBBPF, KKMCFICFIGL);
		}

		::System::Void Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERAATTACHEFFECTMARKER_NOTIFY_OFFSET))(this);
		}

		::UnityEngine::Timeline::INapNotifyData* GetData()
		{
			return ((::UnityEngine::Timeline::INapNotifyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERAATTACHEFFECTMARKER_GETDATA_OFFSET))(this);
		}

		::UnityEngine::Timeline::NotificationFlags get_flags()
		{
			return ((::UnityEngine::Timeline::NotificationFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERAATTACHEFFECTMARKER_GET_FLAGS_OFFSET))(this);
		}

		::System::Boolean AJGNMODCNIL(::System::String* DBHDALOJHBH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMERAATTACHEFFECTMARKER_AJGNMODCNIL_OFFSET))(this, DBHDALOJHBH);
		}
	};
}
