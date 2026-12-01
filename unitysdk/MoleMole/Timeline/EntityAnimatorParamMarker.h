#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ANIM_CTRLER_PARAMS_TYPE.h"
#include "unitysdk/UnityEngine/Timeline/Marker.h"
#include "unitysdk/UnityEngine/Timeline/NotificationFlags.h"
#include "unitysdk/CJBKOJNODGO.h"

namespace System { class String; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER_AJGNMODCNIL_OFFSET UNITYSDK_OFFSET(0x17A73C50)
#define MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER_AOHGOOADMNO_OFFSET UNITYSDK_OFFSET(0x17A73B60)
#define MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER_BIFPKEGGMLF_OFFSET UNITYSDK_OFFSET(0x17A735D0)
#define MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER_GETDATA_OFFSET UNITYSDK_OFFSET(0x17A73C00)
#define MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x17A73C40)
#define MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER_NOTIFY_OFFSET UNITYSDK_OFFSET(0x17A73BB0)
#define MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER_PNMNHCOKOON_OFFSET UNITYSDK_OFFSET(0x17A736D0)
#define MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0x17A73CA0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int EntityAnimatorParamMarker_TypeDefinitionIndex = 59383;

	class EntityAnimatorParamMarker : public ::UnityEngine::Timeline::Marker
	{
	public:
		::System::String* EntityTag; // 0x28
		::MoleMole::Config::ANIM_CTRLER_PARAMS_TYPE AnimCtrlParamType; // 0x30
		::System::Byte _padding0[0x4];
		::System::String* paramName; // 0x38
		::System::Boolean booleanValue; // 0x40
		::System::Byte _padding1[0x3];
		::System::Int32 intValue; // 0x44
		::System::Single floatValue; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER__CTOR_OFFSET))(this);
		}

		::System::Void BIFPKEGGMLF(::CJBKOJNODGO JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER_BIFPKEGGMLF_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void AOHGOOADMNO(::CJBKOJNODGO JFOCNGJBBPF, ::System::Boolean KKMCFICFIGL)
		{
			return ((::System::Void(*)(::PVOID, ::CJBKOJNODGO, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER_AOHGOOADMNO_OFFSET))(this, JFOCNGJBBPF, KKMCFICFIGL);
		}

		::System::Void Notify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER_NOTIFY_OFFSET))(this);
		}

		::UnityEngine::Timeline::INapNotifyData* GetData()
		{
			return ((::UnityEngine::Timeline::INapNotifyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER_GETDATA_OFFSET))(this);
		}

		::UnityEngine::Timeline::NotificationFlags get_flags()
		{
			return ((::UnityEngine::Timeline::NotificationFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER_GET_FLAGS_OFFSET))(this);
		}

		::System::Boolean AJGNMODCNIL(::System::String* DBHDALOJHBH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER_AJGNMODCNIL_OFFSET))(this, DBHDALOJHBH);
		}

		::System::Void PNMNHCOKOON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ENTITYANIMATORPARAMMARKER_PNMNHCOKOON_OFFSET))(this);
		}
	};
}
